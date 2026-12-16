// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864、FUN_00091370、FUN_00080440，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00080458
// 地址：0x80458
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00080458(undefined4 *param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;

  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  puVar1 = (undefined1 *)FUN_0008b864(param_2,0x2e);
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = (undefined1 *)FUN_0008b864(param_2,0x3a);
    uVar2 = extraout_r2_00;
    if (puVar1 == (undefined1 *)0x0) {
      uVar2 = FUN_00091370(param_2,0x913a1);
      *param_1 = uVar2;
      return;
    }
  }
  else {
    *puVar1 = 0x3a;
    uVar2 = extraout_r2;
  }
  if (param_2 == puVar1) {
    uVar2 = FUN_00091370(param_2 + 1,0x91397);
    param_1[1] = uVar2;
    return;
  }
  if (puVar1[1] == '\0') {
    *puVar1 = 0;
  }
  FUN_00080440(param_1,param_2,uVar2,param_4);
  return;
}
