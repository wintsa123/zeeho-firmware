// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf、FUN_41980c18、FUN_41980c24，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4197f686
// 地址：0x4197f686
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197f686(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = param_1[0x2d];
  local_28 = param_1;
  local_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  if (iVar1 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(0xff,0x4197f6d2);
    (*pcVar2)();
  }
  pcVar2 = *(code **)(*(int *)(iVar1 + -8) + 0x30);
  piVar3 = (int *)FUN_41980c18(iVar1);
  uVar4 = FUN_41980c24(iVar1);
  local_1c = (**(code **)(*param_1 + 0x38))(param_1);
  local_20 = 0;
  local_28 = piVar3;
  local_24 = uVar4;
  (*pcVar2)(iVar1 + -8,&local_28);
  return;
}
