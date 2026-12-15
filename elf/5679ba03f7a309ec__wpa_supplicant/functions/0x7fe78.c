// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_0007f1c4、FUN_0007ef92、FUN_0001faa0、FUN_00020888，使用字符串 "MKA Basic Parameter Set"，并访问全局量 DAT_0017251a，读写参数对象字段。
// 名称：FUN_0007fe78
// 地址：0x7fe78
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0007fe78(undefined1 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = (uint)(byte)param_1[3] | ((byte)param_1[2] & 0xf) << 8;
  FUN_000204c8(2,"MKA Basic Parameter Set");
  FUN_000204c8(2,"\tMKA Version Identifier: %d",*param_1);
  FUN_000204c8(2,"\tKey Server Priority: %d",param_1[1]);
  FUN_000204c8(2,"\tKey Server: %d",(byte)param_1[2] >> 7);
  FUN_000204c8(2,"\tMACsec Desired: %d",((byte)param_1[2] & 0x7f) >> 6);
  FUN_000204c8(2,"\tMACsec Capability: %d",((byte)param_1[2] & 0x3f) >> 4);
  FUN_000204c8(2,"\tParameter set body length: %zu",uVar3);
  uVar1 = FUN_0007f1c4(param_1 + 4);
  FUN_000204c8(2,"\tSCI: %s",uVar1);
  uVar1 = FUN_0007ef92(param_1 + 0xc);
  FUN_000204c8(2,"\tActor\'s Member Identifier: %s",uVar1);
  uVar2 = *(uint *)(param_1 + 0x18);
  FUN_000204c8(2,"\tActor\'s Message Number: %d",
               uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
               uVar2 >> 0x18);
  FUN_0001faa0(&DAT_0017251a,9,param_1 + 0x1c,4);
  FUN_000204c8(2,"\tAlgorithm Agility: %s",&DAT_0017251a);
  FUN_00020888(2,"\tCAK Name",param_1 + 0x20,uVar3 - 0x1c);
  return;
}
