// 功能：实现 FT_Stream_ReadUShortLE：查询、读取或获取所需数据；操作全局量 LAB_0001a36e、LAB_0001a366，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Stream_ReadUShortLE
// 地址：0x1a334
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

ushort FT_Stream_ReadUShortLE(int *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  ushort local_1c [4];

  iVar3 = param_1[2];
  uVar4 = param_1[1];
  *param_2 = 0;
  if (uVar4 <= iVar3 + 1U) {
LAB_0001a36e:
    *param_2 = 0x55;
    return 0;
  }
  if ((code *)param_1[5] == (code *)0x0) {
    puVar2 = (ushort *)(*param_1 + iVar3);
    uVar1 = 0;
    if (puVar2 == (ushort *)0x0) goto LAB_0001a366;
  }
  else {
    puVar2 = local_1c;
    iVar3 = (*(code *)param_1[5])(param_1,iVar3,puVar2,2);
    if (iVar3 != 2) goto LAB_0001a36e;
    iVar3 = param_1[2];
  }
  uVar1 = *puVar2;
LAB_0001a366:
  param_1[2] = iVar3 + 2;
  return uVar1;
}
