// 功能：实现 ltecoex_reg_write_88xx：设置、写入或发送数据；调用 ready，使用字符串 "[ERR]lte ready(W) "，根据条件分支处理，包含循环遍历。
// 名称：ltecoex_reg_write_88xx
// 地址：0xbf902
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 ltecoex_reg_write_88xx(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x128);
  iVar2 = 0x2711;
  while( true ) {
    uVar1 = (**(code **)(iVar3 + 200))(param_1,0x1703);
    if ((uVar1 & 0x20) != 0) {
      (**(code **)(iVar3 + 0xdc))(param_1,0x1704,param_3);
      (**(code **)(iVar3 + 0xdc))(param_1,0x1700,param_2 | 0xc00f0000);
      return 0;
    }
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) break;
    (**(code **)(*(int *)(param_1 + 300) + 0x58))(*(undefined4 *)(param_1 + 0x120),0x32);
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]lte ready(W)\n");
  return 0x66;
}
