// 功能：实现 FT_Stream_ReadULongLE：查询、读取或获取所需数据；操作全局量 LAB_0001a52c、LAB_0001a524，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Stream_ReadULongLE
// 地址：0x1a4f8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Stream_ReadULongLE(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_1c [2];

  iVar3 = param_1[2];
  uVar4 = param_1[1];
  *param_2 = 0;
  if (uVar4 <= iVar3 + 3U) {
LAB_0001a52c:
    *param_2 = 0x55;
    return 0;
  }
  if ((code *)param_1[5] == (code *)0x0) {
    puVar2 = (undefined4 *)(*param_1 + iVar3);
    uVar1 = 0;
    if (puVar2 == (undefined4 *)0x0) goto LAB_0001a524;
  }
  else {
    puVar2 = local_1c;
    iVar3 = (*(code *)param_1[5])(param_1,iVar3,puVar2,4);
    if (iVar3 != 4) goto LAB_0001a52c;
    iVar3 = param_1[2];
  }
  uVar1 = *puVar2;
LAB_0001a524:
  param_1[2] = iVar3 + 4;
  return uVar1;
}
