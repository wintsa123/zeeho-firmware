// 功能：初始化 ARM 运算能力标记，读取配置覆盖值或进程辅助向量。辅助向量接口未绑定时按单条指令的返回情况记录可用能力。
// 名称：entry
// 地址：0x60000
// 组件：libcrypto.so.1.1
// 反编译器：Thumb 指令、引用与原始字节复核

/* WARNING: Heritage AFTER dead removal. Example location: r0x001dc920 : 0x0006013e */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void processEntry entry(void)

{
  uint uVar1;
  char *__nptr;
  sigset_t *__set;
  int iVar2;
  sigset_t sStack_1b0;
  sigaction sStack_130;
  _union_1051 local_a4;
  undefined1 auStack_a0 [128];
  undefined8 local_20;

  if (DAT_001dc898 == 0) {
    DAT_001dc898 = 1;
    __nptr = getenv("OPENSSL_armcap");
    if (__nptr == (char *)0x0) {
      sigfillset((sigset_t *)&DAT_001dc8a0);
      sigdelset((sigset_t *)&DAT_001dc8a0,4);
      sigdelset((sigset_t *)&DAT_001dc8a0,5);
      sigdelset((sigset_t *)&DAT_001dc8a0,8);
      sigdelset((sigset_t *)&DAT_001dc8a0,7);
      sigdelset((sigset_t *)&DAT_001dc8a0,0xb);
      local_a4.sa_handler = (__sighandler_t)&DAT_00065f3d;
      local_20 = 0;
      DAT_001dc920 = 0;
      __set = memcpy(auStack_a0,&DAT_001dc8a0,0x80);
      sigprocmask(2,__set,&sStack_1b0);
      sigaction(4,(sigaction *)&local_a4,&sStack_130);
      // 0x600b0 根据 getauxval 的动态绑定选择两条路径。
      if (*(void **)0x1db2a4 == NULL) {
        if (__sigsetjmp(&DAT_001dc710, 1) == 0) {
          FUN_00066000();
          DAT_001dc920 |= 1;
          if (__sigsetjmp(&DAT_001dc710, 1) == 0) {
            FUN_0006601e();
            DAT_001dc920 |= 0x24;
          } else if (__sigsetjmp(&DAT_001dc710, 1) == 0) {
            FUN_0006600c();
            DAT_001dc920 |= 4;
          }
          if (__sigsetjmp(&DAT_001dc710, 1) == 0) {
            FUN_00066012();
            DAT_001dc920 |= 8;
          }
          if (__sigsetjmp(&DAT_001dc710, 1) == 0) {
            FUN_00066018();
            DAT_001dc920 |= 0x10;
          }
        }
      } else {
        iVar2 = getauxval(0x10);
        if (iVar2 << 0x13 < 0) {
          iVar2 = getauxval(0x1a);
          uVar1 = DAT_001dc920 | 1;
          if (iVar2 << 0x1f < 0) {
            uVar1 = DAT_001dc920 | 5;
          }
          DAT_001dc920 = uVar1;
          if (iVar2 << 0x1e < 0) {
            DAT_001dc920 = DAT_001dc920 | 0x20;
          }
          if (iVar2 << 0x1d < 0) {
            DAT_001dc920 = DAT_001dc920 | 8;
          }
          if (iVar2 << 0x1c < 0) {
            DAT_001dc920 = DAT_001dc920 | 0x10;
          }
        }
      }
      iVar2 = __sigsetjmp(&DAT_001dc710,1);
      if (iVar2 == 0) {
        FUN_00066006();
        DAT_001dc920 = DAT_001dc920 | 2;
      }
      sigaction(4,&sStack_130,(sigaction *)0x0);
      sigprocmask(2,&sStack_1b0,(sigset_t *)0x0);
    }
    else {
      DAT_001dc920 = strtoul(__nptr,(char **)0x0,0);
    }
  }
  return;
}
