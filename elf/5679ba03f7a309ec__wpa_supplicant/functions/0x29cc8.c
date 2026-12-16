// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b13c6、FUN_0002941a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00029cc8
// 地址：0x29cc8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_00029cc8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_448;
  undefined1 *local_444;
  undefined4 local_440;
  undefined1 *local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined1 auStack_420 [512];
  undefined1 auStack_220 [516];

  iVar1 = FUN_000b13c6(param_3,auStack_420,0x200,*(undefined4 *)(*param_1 + 0x68));
  if (-1 < iVar1) {
    iVar1 = FUN_000b13c6(param_6,auStack_220,0x200,*(undefined4 *)(*param_1 + 0x68));
    if (-1 < iVar1) {
      iVar1 = *param_1;
      local_434 = 2;
      local_430 = *(undefined4 *)(iVar1 + 0x68);
      local_42c = param_5;
      local_438 = param_7;
      local_424 = param_8;
      local_448 = param_2;
      local_444 = auStack_420;
      local_440 = param_4;
      local_43c = auStack_220;
      local_428 = local_430;
      uVar2 = FUN_0002941a(*(undefined4 *)(iVar1 + 0x40),iVar1,*(undefined4 *)(iVar1 + 0x40),5,
                           &local_448,&local_434,param_9);
      return uVar2;
    }
  }
  return 0xffffffff;
}
