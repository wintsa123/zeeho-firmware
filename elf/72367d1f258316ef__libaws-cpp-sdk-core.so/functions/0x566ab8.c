// 功能：哈希表扩容重哈希：复制当前状态到栈上，按容量乘2计算新容量并初始化新状态结构，遍历旧表所有已占用槽把键值逐项插入新状态，成功后将表的内部状态指针替换为新状态并释放旧状态。
// 名称：FUN_00566ab8
// 地址：0x566ab8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00566ab8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int local_1c;
  undefined4 *local_18;
  uint local_14;

  local_18 = (undefined4 *)*param_1;
  local_50 = *local_18;
  uStack_4c = local_18[1];
  uStack_48 = local_18[2];
  uStack_44 = local_18[3];
  local_40 = local_18[4];
  local_3c = local_18[5];
  uStack_38 = local_18[6];
  uStack_34 = local_18[7];
  local_30 = local_18[8];
  uStack_2c = local_18[9];
  uStack_28 = local_18[10];
  uStack_24 = local_18[0xb];
  iVar1 = FUN_005647a0(local_3c,2,&local_54);
  if (iVar1 == 0) {
    iVar1 = FUN_00566368(&local_50,local_54);
    if (iVar1 == 0) {
      local_1c = FUN_0056630a(&local_50);
      if (local_1c == 0) {
        uVar2 = 0xffffffff;
      }
      else {
        for (local_14 = 0; local_14 < (uint)local_18[5]; local_14 = local_14 + 1) {
          puVar3 = local_18 + (local_14 + 3) * 4;
          iVar1 = puVar3[3];
          if (iVar1 != 0 || puVar3[2] != 0) {
            FUN_00566954(local_1c,iVar1,*puVar3,puVar3[1],puVar3[2],iVar1,0);
          }
        }
        *param_1 = local_1c;
        aws_mem_release(*(undefined4 *)(local_1c + 0x10),local_18);
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
