// 功能：实现 gco2D_SetSource：设置、写入或发送数据；操作全局量 DAT_00055520，根据条件分支处理，读写参数对象字段，使用常量 0xffff、0xffffffff、0x2c0。
// 名称：gco2D_SetSource
// 地址：0x1c360
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_SetSource(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if ((((param_2 == (int *)0x0) || (0xffff < *param_2)) || (0xffff < param_2[2])) ||
     ((0xffff < param_2[1] || (0xffff < param_2[3])))) {
    uVar4 = 0xffffffff;
    DAT_00055520 = DAT_00055520 + 2;
  }
  else {
    iVar1 = param_2[1];
    iVar2 = param_2[2];
    iVar3 = param_2[3];
    uVar4 = 0;
    param_1 = *(int *)(param_1 + 0x20) * 0x2c0 + param_1;
    DAT_00055520 = DAT_00055520 + 2;
    *(int *)(param_1 + 0x24c) = *param_2;
    *(int *)(param_1 + 0x250) = iVar1;
    *(int *)(param_1 + 0x254) = iVar2;
    *(int *)(param_1 + 600) = iVar3;
  }
  return uVar4;
}
