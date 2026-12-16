// 功能：更新 conn_profile_state。
// 名称：update_conn_profile_state
// 地址：0x2055c
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void update_conn_profile_state(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  undefined1 *__ptr;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  size_t __size;
  undefined1 *puVar7;
  undefined1 *puVar8;

  uVar5 = 1 << (param_2 & 0xff);
  if ((uVar5 & (ushort)rtk_prof._160_2_) == 0) {
    pcVar3 = "update_conn_profile_state: ERROR!!! profile(Index: %x) does not exist";
  }
  else {
    if (param_3 == 0) {
      if ((uVar5 & 0xffff & (uint)*(ushort *)(param_1 + 0x2a)) == 0) {
        return;
      }
      *(ushort *)(param_1 + 0x2a) = *(ushort *)(param_1 + 0x2a) & ~(ushort)uVar5;
    }
    else {
      if ((uVar5 & 0xffff & (uint)*(ushort *)(param_1 + 0x2a)) != 0) {
        return;
      }
      *(ushort *)(param_1 + 0x2a) = (ushort)uVar5 | *(ushort *)(param_1 + 0x2a);
    }
    FUN_0001f620("update_conn_profile_state, rtk_prof.profie_bitmap = %x");
    FUN_0001f620("update_conn_profile_state, phci_conn->profie_bitmap = %x",
                 *(undefined2 *)(param_1 + 0x28));
    FUN_0001f620("update_conn_profile_state, phci_conn->profile_status = %x",
                 *(undefined2 *)(param_1 + 0x2a));
    if ((undefined1 *)rtk_prof._0_4_ == rtk_prof) {
      uVar5 = 0;
    }
    else {
      uVar5 = 0;
      puVar2 = (undefined4 *)rtk_prof._0_4_;
      puVar4 = *(undefined4 **)rtk_prof._0_4_;
      while( true ) {
        if (*(short *)(puVar2 + 10) != 0) {
          uVar5 = uVar5 + 1 & 0xff;
        }
        if (puVar4 == (undefined4 *)rtk_prof) break;
        puVar2 = puVar4;
        puVar4 = (undefined4 *)*puVar4;
      }
    }
    if (fc1b_4_coex == '\0') {
      __size = uVar5 * 3 + 2;
    }
    else {
      __size = uVar5 * 6 + 1;
    }
    __ptr = malloc(__size);
    if (__ptr != (undefined1 *)0x0) {
      FUN_0001f620("rtk_notify_profileinfo_to_fw, BufferSize is %x",__size);
      puVar8 = __ptr + 1;
      *__ptr = (char)uVar5;
      FUN_0001f620("rtk_notify_profileinfo_to_fw, NumberOfHandles is %x",uVar5);
      rtk_prof._162_2_ = 0;
      if ((undefined1 *)rtk_prof._0_4_ != rtk_prof) {
        puVar2 = *(undefined4 **)rtk_prof._0_4_;
        puVar4 = (undefined4 *)rtk_prof._0_4_;
        while( true ) {
          puVar6 = puVar2;
          if (*(short *)(puVar4 + 10) != 0) {
            puVar7 = puVar8 + 3;
            bVar1 = *(byte *)((int)puVar4 + 0x2a);
            *puVar8 = (char)*(undefined2 *)(puVar4 + 2);
            rtk_prof._162_2_ = (ushort)bVar1 | rtk_prof._162_2_;
            puVar8[1] = (char)((ushort)*(undefined2 *)(puVar4 + 2) >> 8);
            FUN_0001f620("rtk_notify_profileinfo_to_fw, handle is %x",*(undefined2 *)(puVar4 + 2));
            if (fc1b_4_coex == '\0') {
              puVar8[2] = (char)*(undefined2 *)(puVar4 + 10);
              FUN_0001f620("rtk_notify_profileinfo_to_fw, profile_bitmap is 0x%x",
                           *(undefined2 *)(puVar4 + 10));
            }
            else {
              puVar8[2] = (char)*(undefined2 *)(puVar4 + 10);
              puVar8[3] = (char)((ushort)*(undefined2 *)(puVar4 + 10) >> 8);
              puVar8[4] = (char)*(undefined2 *)((int)puVar4 + 0x2a);
              puVar8[5] = (char)((ushort)*(undefined2 *)((int)puVar4 + 0x2a) >> 8);
              FUN_0001f620("rtk_notify_profileinfo_to_fw, profile_bitmap is 0x%x profile_status is 0x%x"
                           ,*(undefined2 *)(puVar4 + 10),*(undefined2 *)((int)puVar4 + 0x2a));
              puVar7 = puVar8 + 6;
            }
            uVar5 = uVar5 - 1 & 0xff;
            puVar8 = puVar7;
          }
          if ((uVar5 == 0) || (puVar6 == (undefined4 *)rtk_prof)) break;
          puVar2 = (undefined4 *)*puVar6;
          puVar4 = puVar6;
        }
      }
      if (fc1b_4_coex == '\0') {
        *puVar8 = rtk_prof[0xa2];
        FUN_0001f620("rtk_notify_profileinfo_to_fw, profile_status is %x");
        rtk_vendor_cmd_to_fw(0xfc19,__size & 0xff,__ptr,0);
      }
      else {
        rtk_vendor_cmd_to_fw(0xfc1b,__size & 0xff,__ptr,0);
      }
      free(__ptr);
      return;
    }
    pcVar3 = "rtk_notify_profileinfo_to_fw: alloc error";
  }
  bw_debug(stdout,pcVar3);
  return;
}
