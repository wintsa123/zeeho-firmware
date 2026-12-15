// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009709a、FUN_000887b0、FUN_0009975c、FUN_0001fef0、FUN_0001fe28，使用字符串 "can\'t fork"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024c74
// 地址：0x24c74
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00024c74(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_21;
  undefined8 local_20;
  undefined8 local_18;

  FUN_0009709a(0);
  if ((int)((uint)*(byte *)(param_1 + 8) << 0x1b) < 0) {
    iVar1 = FUN_000887b0();
  }
  else {
    iVar1 = FUN_0009975c();
  }
  if (iVar1 < 0) {
    FUN_0001fef0(3,"can\'t fork");
  }
  if (iVar1 != 0) {
    FUN_0009709a(1);
    return iVar1;
  }
  FUN_0001fe28();
  FUN_0009ef22();
  iVar1 = FUN_00024c30(param_1 + 9);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 8) << 0x1b) < 0) {
      FUN_000971dc(1,"\nPlease press Enter to activate this console. ",0x2e);
      do {
        iVar1 = FUN_00097164(0,&local_21,1);
        if (iVar1 != 1) break;
      } while (local_21 != '\n');
    }
    iVar1 = FUN_0009ea0c("/.init_enable_core",0);
    if (iVar1 == 0) {
      local_20 = 0xff;
      local_18 = 0xff;
      FUN_000867a8(4,&local_20);
    }
    uVar2 = FUN_0009ecdc();
    FUN_0001fef0(1,"starting pid %u, tty \'%s\': \'%s\'",uVar2,param_1 + 9,param_1 + 0x29);
    FUN_000200a4(param_1 + 0x29);
    uVar2 = 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0009ea06(uVar2);
}
