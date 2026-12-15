// 功能：实现 FindCurrentCmdFromPayload：查询、读取或获取所需数据；调用 memcmp、__stack_chk_fail、strlen，使用字符串 "AT+VGM"，并访问全局量 DAT_00465858，根据条件分支处理。
// 名称：FindCurrentCmdFromPayload
// 地址：0x1780b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FindCurrentCmdFromPayload(void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  size_t __n;
  char *__s;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  __n = 6;
  uVar4 = 0;
  __s = "AT+VGM";
  do {
    iVar2 = memcmp(param_1,__s,__n);
    if (iVar2 == 0) {
      uVar3 = (&DAT_00465858)[uVar4 * 2];
LAB_0017810c:
      if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar3);
      }
      return;
    }
    uVar4 = uVar4 + 1 & 0xff;
    __s = (&PTR_s_AT_VGM_00465854)[uVar4 * 2];
    if (__s == (char *)0x0) {
      uVar3 = 0x23;
      goto LAB_0017810c;
    }
    __n = strlen(__s);
  } while( true );
}
