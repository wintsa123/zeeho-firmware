// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00084b84、FUN_00086bbe、FUN_00084c10、FUN_000205de、FUN_0002043e，操作全局量 LAB_00086488，根据条件分支处理，返回处理结果。
// 名称：FUN_00086404
// 地址：0x86404
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00086404(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_10;
  int local_c;

  local_c = 0;
  local_10 = 0;
  iVar1 = FUN_00084b84(0);
  if (iVar1 != 0) {
    if (param_1 == 0) {
      local_c = FUN_00086bbe();
      if (local_c == 0) goto LAB_00086488;
    }
    else {
      local_c = param_1;
    }
    iVar2 = FUN_00084c10(iVar1,local_c,0);
    if (iVar2 < 1) {
      if (((param_3 & 0x10) != 0) && (uVar3 = FUN_000205de(), (uVar3 & 0xfff) == 0x72)) {
        FUN_0002043e();
        local_10 = 1;
      }
    }
    else {
      local_10 = FUN_0008633a(iVar1,param_2,param_3);
    }
  }
LAB_00086488:
  if (param_1 == 0) {
    FUN_0002a054(local_c);
  }
  FUN_00084bcc(iVar1);
  return local_10;
}
