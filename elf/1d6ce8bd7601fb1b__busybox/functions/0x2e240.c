// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0001b60c、FUN_000974c8、FUN_000812cc、FUN_0009975c，使用字符串 "TERM"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_0002e240
// 地址：0x2e240
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0002e240(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *local_20;
  int local_1c;
  int local_18;
  uint local_14;

  local_1c = 10;
  local_18 = 0;
  local_20 = "TERM";
  FUN_000911d4(param_2,"+s:t:+",&local_20,&local_1c,&local_18);
  iVar1 = FUN_0001b60c(local_20);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("unknown signal \'%s\'",local_20);
  }
  if (local_18 == 0) {
    if (*(int *)(param_2 + DAT_000d91f4 * 4) == 0) {
      FUN_000812cc();
    }
    iVar2 = FUN_0009975c();
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00097726("vfork");
    }
    if (iVar2 != 0) {
      FUN_0009976c(&local_14);
      if ((local_14 & 0x7f) == 0 && (local_14 & 0xffff) >> 8 == 0) {
        FUN_000245a8(param_2 + DAT_000d91f4 * 4);
      }
      return 1;
    }
    local_18 = FUN_0009ece8();
    FUN_0001b400(0);
  }
  do {
    FUN_0009ef76(1);
    local_1c = local_1c + -1;
    if (local_1c < 1) {
      FUN_0009bf00(local_18,iVar1);
      return 0;
    }
    iVar2 = FUN_0009bf00(local_18,0);
  } while (iVar2 == 0);
  return 0;
}
