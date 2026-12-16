// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strlen、FUN_00014f28、snprintf、FUN_0001510c、mount，使用字符串 "%s%d"，根据条件分支处理，返回处理结果。
// 名称：FUN_000155f8
// 地址：0x155f8
// 组件：init
// 反编译器：Ghidra 12.2

int FUN_000155f8(undefined4 *param_1,int param_2,char *param_3,char *param_4,ulong param_5,
                int param_6,void *param_7)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  char local_60 [8];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2c = 0;
  local_60[4] = '\0';
  local_60[5] = '\0';
  local_60[6] = '\0';
  local_60[7] = '\0';
  local_60[0] = '\0';
  local_60[1] = '\0';
  local_60[2] = '\0';
  local_60[3] = '\0';
  local_4c = 0;
  local_44 = 0;
  local_3c = 0;
  local_34 = 0;
  uStack_28 = 0;
  uStack_48 = uStack_58;
  uStack_40 = uStack_58;
  uStack_38 = uStack_58;
  uStack_30 = uStack_58;
  uStack_24 = uStack_58;
  sVar1 = strlen((char *)*param_1);
  iVar2 = FUN_00014f28(sVar1 + param_2);
  if (-1 < iVar2) {
    uVar3 = snprintf(local_60,0x40,"%s%d",param_1[1],iVar2);
    if (uVar3 < 0x40) {
      if ((param_6 == 0) || (iVar2 = FUN_0001510c(local_60,5), -1 < iVar2)) {
        iVar2 = mount(local_60,param_3,param_4,param_5,param_7);
        return iVar2 >> 0x1f;
      }
    }
    else {
      FUN_00017cdc(3,"<3>init: %s:maybe need more memory to record tmp data\n","_mtd_mnt");
    }
  }
  return -1;
}
