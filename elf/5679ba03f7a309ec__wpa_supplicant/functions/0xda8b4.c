// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、nla_put_u32、FUN_000c3ec8、nla_put_u8，使用字符串 "* freq=%d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000da8b4
// 地址：0xda8b4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000da8b4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_16 [2];

  FUN_000204c8(2,"  * freq=%d",*(undefined4 *)(param_2 + 4),param_4,param_1,param_2);
  iVar1 = nla_put_u32(param_1,0x26,*(undefined4 *)(param_2 + 4));
  if (iVar1 == 0) {
    FUN_000204c8(2,"  * he_enabled=%d",*(undefined4 *)(param_2 + 0x18));
    FUN_000204c8(2,"  * vht_enabled=%d",*(undefined4 *)(param_2 + 0x14));
    FUN_000204c8(2,"  * ht_enabled=%d",*(undefined4 *)(param_2 + 0xc));
    uVar2 = FUN_000c3ec8(*(undefined4 *)(param_2 + 4),auStack_16 + -3);
    if ((*(int *)(param_2 + 0x14) == 0) && ((*(int *)(param_2 + 0x18) == 0 || (uVar2 < 2)))) {
      if (*(int *)(param_2 + 0xc) == 0) {
        if ((*(char *)(param_2 + 0x28) != '\0') && (*(int *)(param_2 + 0x2c) != 0)) {
          FUN_000204c8(2,"  * EDMG configuration: channels=0x%x bw_config=%d");
          iVar1 = nla_put_u8(param_1,0x118,*(undefined1 *)(param_2 + 0x28));
          if (iVar1 == 0) {
            iVar1 = nla_put_u8(param_1,0x119,*(undefined1 *)(param_2 + 0x2c));
            return -(uint)(iVar1 != 0);
          }
          return -1;
        }
        FUN_000204c8(2,"  * channel_type=%d",0);
        iVar1 = 0;
      }
      else {
        FUN_000204c8(2,"  * sec_channel_offset=%d",*(undefined4 *)(param_2 + 0x10));
        if (*(int *)(param_2 + 0x10) == -1) {
          iVar1 = 2;
        }
        else if (*(int *)(param_2 + 0x10) == 1) {
          iVar1 = 3;
        }
        else {
          iVar1 = 1;
        }
        FUN_000204c8(2,"  * channel_type=%d",iVar1);
      }
      uVar3 = 0x27;
    }
    else {
      FUN_000204c8(2,"  * bandwidth=%d",*(undefined4 *)(param_2 + 0x24));
      iVar1 = *(int *)(param_2 + 0x24);
      if (iVar1 == 0x50) {
        if (*(int *)(param_2 + 0x20) == 0) {
          uVar3 = 3;
        }
        else {
          uVar3 = 4;
        }
      }
      else if (iVar1 < 0x51) {
        if (iVar1 == 0x14) {
          uVar3 = 1;
        }
        else {
          if (iVar1 != 0x28) {
            return -0x16;
          }
          uVar3 = 2;
        }
      }
      else {
        if (iVar1 != 0xa0) {
          return -0x16;
        }
        uVar3 = 5;
      }
      FUN_000204c8(2,"  * channel_width=%d",uVar3);
      FUN_000204c8(2,"  * center_freq1=%d",*(undefined4 *)(param_2 + 0x1c));
      FUN_000204c8(2,"  * center_freq2=%d",*(undefined4 *)(param_2 + 0x20));
      iVar1 = nla_put_u32(param_1,0x9f,uVar3);
      if (iVar1 != 0) {
        return -0x69;
      }
      iVar1 = nla_put_u32(param_1,0xa0,*(undefined4 *)(param_2 + 0x1c));
      if (iVar1 != 0) {
        return -0x69;
      }
      iVar1 = *(int *)(param_2 + 0x20);
      if (iVar1 == 0) {
        return 0;
      }
      uVar3 = 0xa1;
    }
    iVar1 = nla_put_u32(param_1,uVar3,iVar1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return -0x69;
}
