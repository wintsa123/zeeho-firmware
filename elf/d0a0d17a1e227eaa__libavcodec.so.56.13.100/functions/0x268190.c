// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002680cc、FUN_002b8838、FUN_0026ec8c、av_log、FUN_0033fa10，使用字符串 "Failed to parse extradata "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00268190
// 地址：0x268190
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00268190(int *param_1,int param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int local_3c;
  int local_38;
  undefined4 local_34;
  uint local_30;
  int local_2c;

  iVar5 = *param_1;
  if ((param_1[0x2c] & 1U) == 0) {
    iVar3 = FUN_002680cc(iVar5,param_5,param_6);
    iVar5 = FUN_002b8838(iVar5,iVar3,&param_5,&param_6);
    if (iVar5 < 0) {
      *param_3 = 0;
      *param_4 = 0;
      return param_6;
    }
    iVar5 = *param_1;
  }
  else {
    iVar3 = param_6;
  }
  iVar1 = param_6;
  iVar2 = param_5;
  iVar4 = *(int *)(param_2 + 100);
  *(int *)(iVar5 + 0x27c) = param_2;
  *(int *)(iVar5 + 0x748) = iVar5 + 0x668;
  if ((iVar4 != 0) && (*(int *)(iVar5 + 0x1a48) != 0)) {
    local_3c = *(int *)(param_2 + 0x60);
    local_30 = iVar4 * 8;
    if (local_30 < 0x7ffffff8 && local_3c != 0) {
      local_2c = local_30 + 8;
      local_38 = local_3c + ((int)local_30 >> 3);
    }
    else {
      local_38 = 0;
      local_2c = 8;
      local_30 = 0;
      local_3c = 0;
    }
    local_34 = 0;
    iVar4 = FUN_0026ec8c(iVar5 + 0x28,&local_3c);
    if (iVar4 < -1) {
      av_log(param_2,0x18,"Failed to parse extradata\n");
    }
  }
  local_30 = iVar1 * 8;
  if (local_30 < 0x7ffffff8 && iVar2 != 0) {
    local_2c = local_30 + 8;
    local_38 = iVar2 + ((int)local_30 >> 3);
  }
  else {
    local_38 = 0;
    local_2c = 8;
    local_30 = 0;
    iVar2 = 0;
  }
  local_34 = 0;
  local_3c = iVar2;
  iVar2 = FUN_0026ec8c(iVar5 + 0x28,&local_3c);
  if (((*(int *)(iVar5 + 0x280) == 0) ||
      ((((*(int *)(param_2 + 0x78) != 0 && (*(int *)(param_2 + 0x7c) != 0)) &&
        (*(int *)(param_2 + 0x80) != 0)) && (*(int *)(param_2 + 0x84) != 0)))) ||
     (iVar2 = FUN_0033fa10(param_2,*(int *)(iVar5 + 0x280),*(undefined4 *)(iVar5 + 0x284)),
     -1 < iVar2)) {
    if (param_1[0x2c] << 0x13 < 0) {
      iVar4 = *(int *)(*(int *)(iVar5 + 0x27c) + 0x6c);
      iVar1 = iVar2;
      if (-1 < iVar2) {
        iVar1 = iVar4;
      }
      if (iVar1 != 0 && (-1 < iVar2 && -1 < iVar4)) {
        uVar6 = av_rescale_q(*(undefined4 *)(iVar5 + 0x1630),*(undefined4 *)(iVar5 + 0x1634),1,iVar4
                             ,1,1200000);
        *(undefined8 *)(param_1 + 10) = uVar6;
      }
    }
    param_1[8] = *(int *)(iVar5 + 2000);
    *(undefined4 *)(iVar5 + 0x1a48) = 0;
  }
  *param_3 = param_5;
  *param_4 = param_6;
  return iVar3;
}
