// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000158f0、operator_new、FUN_000146ec、FUN_0001573c、strtod，操作全局量 PTR_FUN_00016174_1_00027ec8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000112a0
// 地址：0x112a0
// 组件：as_pctool_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000112a0(int param_1,int param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  double dVar3;
  undefined **local_30;
  undefined1 *local_2c;
  undefined1 auStack_28 [20];

  FUN_000158f0(auStack_28);
  local_30 = &PTR_FUN_00016174_1_00027ec8;
  local_2c = auStack_28;
  pvVar1 = operator_new(0x30);
  FUN_000146ec();
  FUN_0001573c(auStack_28,pvVar1);
  if (param_1 == 2) {
    dVar3 = strtod(*(char **)(param_2 + 4),(char **)0x0);
    uVar2 = (undefined4)(longlong)dVar3;
  }
  else {
    uVar2 = 1;
  }
  pvVar1 = operator_new(0x88);
  FUN_0001608c(pvVar1,&local_30,uVar2,0x1c200,8,1,0x6e);
  FUN_000159cc(pvVar1);
  FUN_000156dc(auStack_28);
  return 0;
}
