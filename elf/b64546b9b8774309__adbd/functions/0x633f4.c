// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00062a48、FUN_00020326、FUN_00022b3a、FUN_000629de、FUN_0008e14a，使用字符串 "ec_asn1.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000633f4
// 地址：0x633f4
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_000633f4(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *local_10;

  bVar1 = true;
  if (param_2 == (int *)0x0) {
    local_10 = (int *)FUN_00062a48();
    if (local_10 == (int *)0x0) {
      FUN_00020326(0x10,0x9c,0x41,"ec_asn1.c",0x2b6);
      return (int *)0x0;
    }
  }
  else {
    local_10 = param_2;
    if ((*param_2 == 0) && (param_2[1] != 0)) {
      FUN_00022b3a(param_2[1]);
    }
    else if ((*param_2 == 1) && (param_2[1] != 0)) {
      FUN_000629de(param_2[1]);
    }
  }
  iVar2 = FUN_0008e14a(param_1);
  if (iVar2 == 0) {
    *local_10 = 1;
    iVar2 = FUN_00063108(param_1,0);
    local_10[1] = iVar2;
    if (local_10[1] == 0) {
      bVar1 = false;
    }
  }
  else {
    iVar2 = FUN_0008e116(param_1);
    if (iVar2 == 0) {
      bVar1 = false;
    }
    else {
      *local_10 = 0;
      iVar2 = FUN_0002bf8a(iVar2);
      local_10[1] = iVar2;
      if (local_10[1] == 0) {
        bVar1 = false;
      }
    }
  }
  if (!bVar1) {
    FUN_00062a5e(local_10);
    local_10 = (int *)0x0;
  }
  return local_10;
}
