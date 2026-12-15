// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avpriv_aac_parse_header，操作全局量 DAT_004a3030，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00054804
// 地址：0x54804
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00054804(uint param_1,uint param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  byte bVar1;
  int iVar2;
  int local_60;
  undefined1 *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  byte local_3d;
  undefined4 local_38;
  uint local_34;
  undefined1 auStack_30 [32];

  local_34 = param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
             param_1 >> 0x18;
  local_38 = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
             param_2 >> 0x18;
  local_58 = 0;
  local_60 = (int)&local_38 + 1;
  local_54 = 0x38;
  uStack_50 = 0x40;
  local_5c = auStack_30;
  iVar2 = avpriv_aac_parse_header(&local_60,&local_4c);
  if (iVar2 < 0) {
    iVar2 = 0;
  }
  else {
    *param_4 = 0;
    *param_5 = 1;
    *(undefined4 *)(param_3 + 0x38) = local_4c;
    bVar1 = (&DAT_004a3030)[local_3d];
    *(undefined4 *)(param_3 + 0x3c) = uStack_44;
    *(undefined4 *)(param_3 + 0x40) = local_48;
    *(uint *)(param_3 + 0x34) = (uint)bVar1;
  }
  return iVar2;
}
