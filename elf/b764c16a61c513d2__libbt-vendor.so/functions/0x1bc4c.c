// 功能：更新 profile_state。
// 名称：update_profile_state
// 地址：0x1bc4c
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void update_profile_state(uint param_1,int param_2)

{
  undefined1 *__ptr;
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  ushort uVar5;
  byte *pbVar6;
  uint uStack_2c;

  uVar1 = 1 << (param_1 & 0xff);
  if ((uVar1 & rtk_prof[0xac]) != 0) {
    if (param_2 == 0) {
      if (((uint)rtk_prof[0xad] & uVar1 & 0xffff) != 0) {
        rtk_prof[0xad] = rtk_prof[0xad] & ~(byte)uVar1;
        goto LAB_00015108;
      }
    }
    else if (((uint)rtk_prof[0xad] & uVar1 & 0xffff) == 0) {
      rtk_prof[0xad] = (byte)uVar1 | rtk_prof[0xad];
LAB_00015108:
      FUN_0001b100("update_profile_state, rtk_prof.profie_bitmap = %x",(uint)rtk_prof[0xac]);
      FUN_0001b100("update_profile_state, rtk_prof.profile_status = %x",rtk_prof[0xad]);
      if ((undefined1 *)rtk_prof._0_4_ == rtk_prof) {
        uVar5 = 0;
        uStack_2c = 2;
      }
      else {
        uVar5 = 0;
        puVar2 = (undefined4 *)rtk_prof._0_4_;
        puVar3 = *(undefined4 **)rtk_prof._0_4_;
        while( true ) {
          if (*(char *)((int)puVar2 + 0xb) != '\0') {
            uVar5 = uVar5 + 1 & 0xff;
          }
          if (puVar3 == (undefined4 *)rtk_prof) break;
          puVar2 = puVar3;
          puVar3 = (undefined4 *)*puVar3;
        }
        uStack_2c = (short)uVar5 * 3 + 2;
      }
      __ptr = malloc(uStack_2c);
      if (__ptr == (undefined1 *)0x0) {
        return;
      }
      FUN_0001b100("rtk_notify_profileinfo_to_fw, BufferSize is %x",uStack_2c);
      pbVar6 = __ptr + 1;
      *__ptr = (char)uVar5;
      FUN_0001b100("rtk_notify_profileinfo_to_fw, NumberOfHandles is %x",uVar5);
      puVar2 = *(undefined4 **)rtk_prof._0_4_;
      puVar3 = (undefined4 *)rtk_prof._0_4_;
      if ((undefined1 *)rtk_prof._0_4_ != rtk_prof) {
        while( true ) {
          puVar4 = puVar2;
          if (*(char *)((int)puVar3 + 0xb) != '\0') {
            *pbVar6 = (byte)*(undefined2 *)(puVar3 + 2);
            uVar5 = uVar5 - 1 & 0xff;
            pbVar6[1] = (byte)((ushort)*(undefined2 *)(puVar3 + 2) >> 8);
            FUN_0001b100("rtk_notify_profileinfo_to_fw, handle is %x",*(undefined2 *)(puVar3 + 2));
            pbVar6[2] = *(byte *)((int)puVar3 + 0xb);
            FUN_0001b100("rtk_notify_profileinfo_to_fw, profile_bitmap is %x",
                         *(undefined1 *)((int)puVar3 + 0xb));
            pbVar6 = pbVar6 + 3;
          }
          if ((uVar5 == 0) || (puVar4 == (undefined4 *)rtk_prof)) break;
          puVar2 = (undefined4 *)*puVar4;
          puVar3 = puVar4;
        }
      }
      *pbVar6 = rtk_prof[0xad];
      FUN_0001b100("rtk_notify_profileinfo_to_fw, profile_status is %x");
      rtk_vendor_cmd_to_fw(0xfc19,uStack_2c & 0xff,__ptr,0);
      free(__ptr);
      return;
    }
  }
  return;
}
