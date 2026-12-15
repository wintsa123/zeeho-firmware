// 功能：实现 FT_Stream_GetULongLE：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Stream_GetULongLE
// 地址：0x1a19c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Stream_GetULongLE(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = *(undefined4 **)(param_1 + 0x20);
  if ((int)puVar2 + 3U < *(uint *)(param_1 + 0x24)) {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
  }
  else {
    uVar1 = 0;
  }
  *(undefined4 **)(param_1 + 0x20) = puVar2;
  return uVar1;
}
