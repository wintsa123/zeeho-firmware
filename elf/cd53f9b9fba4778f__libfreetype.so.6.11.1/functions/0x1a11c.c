// 功能：实现 FT_Stream_GetUShort：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Stream_GetUShort
// 地址：0x1a11c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined2 FT_Stream_GetUShort(int param_1)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;

  puVar2 = *(undefined1 **)(param_1 + 0x20);
  if (puVar2 + 1 < *(undefined1 **)(param_1 + 0x24)) {
    puVar3 = puVar2 + 2;
    uVar1 = CONCAT11(*puVar2,puVar2[1]);
  }
  else {
    uVar1 = 0;
    puVar3 = puVar2;
  }
  *(undefined1 **)(param_1 + 0x20) = puVar3;
  return uVar1;
}
