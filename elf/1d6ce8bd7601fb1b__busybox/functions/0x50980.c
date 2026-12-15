// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097222、FUN_00097514、FUN_0004d900、FUN_0004e298，操作全局量 DAT_000d9a80、DAT_000d9222，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00050980
// 地址：0x50980
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00050980(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;

  uStack_14 = param_2;
  local_10 = param_3;
  local_c = param_4;
  FUN_00097222();
  iVar1 = DAT_000d9a80;
  if ((((*(int *)(DAT_000d9a80 + 0x54) < 1) &&
       (*(undefined4 **)(DAT_000d9a80 + 0xb4) != (undefined4 *)0x0)) &&
      (pcVar2 = (char *)**(undefined4 **)(DAT_000d9a80 + 0xb4), pcVar2 != (char *)0x0)) &&
     (*pcVar2 != '\0')) {
    local_10 = FUN_00097514();
    local_c = 0;
    *(undefined4 *)(iVar1 + 0x54) = 1;
    FUN_0004d900(&uStack_14);
  }
  FUN_00097222();
  FUN_0004e298(-(param_1 & 0xff));
  *(undefined4 *)(DAT_000d9a80 + 0x54) = 1;
  uVar3 = FUN_00050980(DAT_000d9222);
  if (0x1f < uVar3) {
    return 0;
  }
  uVar3 = 1 << (uVar3 & 0xff);
  if ((uVar3 & *(uint *)(DAT_000d9a80 + 0xb0)) == 0) {
    uVar4 = 0;
    if ((*(uint *)(DAT_000d9a80 + 0xac) & uVar3) != 0) {
      uVar4 = 0x4e2d1;
      if ((uVar3 & 0x700000) != 0) {
        uVar4 = 1;
      }
      return uVar4;
    }
  }
  else {
    uVar4 = 0x4e299;
  }
  return uVar4;
}
