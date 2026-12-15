// 功能：实现 CsrUint32Des：处理相关业务逻辑；调用 block，读写参数对象字段。
// 名称：CsrUint32Des
// 地址：0x2b6c58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002b6c96) */

void CsrUint32Des(uint *param_1,int param_2,int *param_3)

{
  int iVar1;

  iVar1 = param_2 + *param_3;
  *param_1 = (uint)*(byte *)(iVar1 + 2) << 0x10 | (uint)*(byte *)(iVar1 + 1) << 8 |
             (uint)*(byte *)(param_2 + *param_3) | (uint)*(byte *)(iVar1 + 3) << 0x18;
  *param_3 = *param_3 + 4;
  return;
}
