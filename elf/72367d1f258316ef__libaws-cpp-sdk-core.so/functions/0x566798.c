// 功能：线性探测哈希冲突槽：从初始探测步长1开始沿掩码循环查找，遇空槽返回0x20，找 到相同键返回0，超过最大探测步长后返回当前空槽状态，并输出探测次数。
// 名称：FUN_00566798
// 地址：0x566798
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00566798(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,int *param_6,
            uint *param_7)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 local_10;
  uint local_c;

  local_c = 1;
  do {
    uVar2 = *(uint *)(param_1 + 0x20) & local_c + param_3;
    puVar3 = (undefined4 *)((uVar2 + 3) * 0x10 + param_1);
    if (puVar3[3] == 0 && puVar3[2] == 0) {
      local_10 = 0x20;
LAB_00566860:
      *param_6 = (int)puVar3;
      if (param_7 != (uint *)0x0) {
        *param_7 = local_c;
      }
      return local_10;
    }
    if ((param_4 == puVar3[3] && param_3 == puVar3[2]) &&
       (iVar1 = FUN_005661e6(param_1,param_5,*puVar3), iVar1 != 0)) {
      local_10 = 0;
      goto LAB_00566860;
    }
    if ((*(uint *)(param_1 + 0x20) & uVar2 - puVar3[2]) < local_c) {
      local_10 = 0x20;
      goto LAB_00566860;
    }
    local_c = local_c + 1;
  } while( true );
}
