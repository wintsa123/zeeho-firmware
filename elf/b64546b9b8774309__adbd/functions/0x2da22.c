// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002d72a、FUN_0002e05a、FUN_0002e502、FUN_0002d868，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002da22
// 地址：0x2da22
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002da22(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_24;
  int local_20;
  undefined4 local_10;

  bVar1 = false;
  local_10 = 0;
  local_24 = param_3;
  local_20 = param_2;
  if (*(int *)(param_2 + 0xc) == 0) {
    if (*(int *)(param_3 + 0xc) != 0) {
      bVar1 = true;
      local_10 = 0;
    }
  }
  else if (*(int *)(param_3 + 0xc) == 0) {
    bVar1 = true;
    local_10 = 1;
  }
  else {
    local_24 = param_2;
    local_20 = param_3;
  }
  if (bVar1) {
    iVar2 = FUN_0002d72a(param_1,local_20,local_24);
    if (iVar2 == 0) {
      uVar4 = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0xc) = local_10;
      uVar4 = 1;
    }
  }
  else {
    iVar2 = *(int *)(local_20 + 4);
    if (*(int *)(local_20 + 4) < *(int *)(local_24 + 4)) {
      iVar2 = *(int *)(local_24 + 4);
    }
    iVar3 = param_1;
    if (*(int *)(param_1 + 8) < iVar2) {
      iVar3 = FUN_0002e05a(param_1,iVar2);
    }
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      iVar2 = FUN_0002e502(local_20,local_24);
      if (iVar2 < 0) {
        iVar2 = FUN_0002d868(param_1,local_24,local_20);
        if (iVar2 == 0) {
          return 0;
        }
        *(undefined4 *)(param_1 + 0xc) = 1;
      }
      else {
        iVar2 = FUN_0002d868(param_1,local_20,local_24);
        if (iVar2 == 0) {
          return 0;
        }
        *(undefined4 *)(param_1 + 0xc) = 0;
      }
      uVar4 = 1;
    }
  }
  return uVar4;
}
