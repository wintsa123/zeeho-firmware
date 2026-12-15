// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_0008b624、FUN_000c3126、FUN_00020d64、FUN_000204c8、Request，使用字符串 "wmm action received is not from associated wm…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00097b4c
// 地址：0x97b4c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00097b4c(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 local_2f8 [3];
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 local_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  undefined4 uStack_2bc;
  undefined2 local_2b8 [2];
  undefined4 local_2b4;
  undefined2 local_2b0;
  undefined4 local_2ae;
  undefined2 local_2aa;
  undefined4 local_2a8;
  undefined2 local_2a4;
  undefined2 local_2a0;
  undefined1 local_29e;
  undefined1 local_29d;
  undefined4 local_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 local_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 local_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 local_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined2 uStack_260;
  undefined1 local_25e;
  undefined1 auStack_1b8 [40];
  int local_190;
  char local_9c;

  puVar10 = (undefined4 *)(param_2 + 10);
  iVar3 = FUN_0008b624(param_1,puVar10);
  if ((iVar3 == 0) || ((~*(uint *)(iVar3 + 0x20) & 0x202) != 0)) {
    pcVar7 = "wmm action received is not from associated wmm station";
  }
  else {
    if (param_3 + -0x1c < 0) {
      return;
    }
    iVar3 = FUN_000c3126(param_2 + 0x1c,param_3 + -0x1c,auStack_1b8,1);
    if (iVar3 == -1) {
      pcVar7 = "hostapd_wmm_action - could not parse wmm action";
    }
    else {
      if ((local_190 != 0) && (local_9c == '=')) {
        if (*(char *)(param_2 + 0x19) != '\0') {
          FUN_00020d64(param_1,puVar10,1,1,"hostapd_wmm_action - unknown action code %d",
                       *(char *)(param_2 + 0x19));
          return;
        }
        if ((uint)(param_2 + param_3) < local_190 + 0x3dU) {
          pcVar7 = "WMM: TSPEC overflow in ADDTS Request";
          uVar4 = 2;
        }
        else {
          FUN_000204c8(2,
                       "WMM: ADDTS Request (Dialog Token %d) for TSPEC from %02x:%02x:%02x:%02x:%02x:%02x"
                       ,*(undefined1 *)(param_2 + 0x1a),*(undefined1 *)(param_2 + 10),
                       *(undefined1 *)(param_2 + 0xb),*(undefined1 *)(param_2 + 0xc),
                       *(undefined1 *)(param_2 + 0xd),*(undefined1 *)(param_2 + 0xe),
                       *(undefined1 *)(param_2 + 0xf));
          puVar2 = local_2f8;
          puVar9 = (undefined4 *)(local_190 + -2);
          do {
            puVar8 = puVar9;
            puVar6 = puVar2;
            puVar9 = puVar8 + 2;
            uVar4 = puVar8[1];
            *puVar6 = *puVar8;
            puVar6[1] = uVar4;
            puVar2 = puVar6 + 2;
          } while (puVar9 != (undefined4 *)(local_190 + 0x36));
          puVar6[2] = *puVar9;
          uVar1 = *(undefined1 *)((int)puVar8 + 0xe);
          *(undefined2 *)(puVar6 + 3) = *(undefined2 *)(puVar8 + 3);
          *(undefined1 *)((int)puVar6 + 0xe) = uVar1;
          uVar5 = FUN_000979f0(local_2f8);
          FUN_000204c8(2,"WMM: ADDTS processing result: %d",uVar5);
          uVar1 = *(undefined1 *)(param_2 + 0x1a);
          FUN_00020d64(param_1,puVar10,1,1,"action response - reason %d",uVar5 & 0xff);
          memset(local_2b8,0,0x100);
          local_2b8[0] = 0xd0;
          local_2b0 = *(undefined2 *)(param_2 + 0xe);
          local_2b4 = *puVar10;
          local_2ae = *(undefined4 *)(param_1 + 0x11);
          local_2aa = *(undefined2 *)(param_1 + 0x15);
          local_2a0 = 0x111;
          local_29c = local_2f8[0];
          uStack_298 = local_2f8[1];
          uStack_294 = local_2f8[2];
          uStack_290 = local_2ec;
          local_28c = local_2e8;
          uStack_288 = uStack_2e4;
          uStack_284 = uStack_2e0;
          uStack_280 = uStack_2dc;
          local_27c = local_2d8;
          uStack_278 = uStack_2d4;
          uStack_274 = uStack_2d0;
          uStack_270 = uStack_2cc;
          local_26c = local_2c8;
          uStack_268 = uStack_2c4;
          uStack_264 = uStack_2c0;
          uStack_260 = (undefined2)uStack_2bc;
          local_25e = (undefined1)((uint)uStack_2bc >> 0x10);
          local_2a8 = local_2ae;
          local_2a4 = local_2aa;
          local_29e = uVar1;
          local_29d = (char)uVar5;
          iVar3 = FUN_000916f2(param_1,local_2b8,0x5b,0,0,0,0);
          if (-1 < iVar3) {
            return;
          }
          pcVar7 = "wmm_send_action: send failed";
          uVar4 = 3;
        }
        FUN_000204c8(uVar4,pcVar7);
        return;
      }
      pcVar7 = "hostapd_wmm_action - missing or wrong length tspec";
    }
  }
  FUN_00020d64(param_1,puVar10,1,1,pcVar7);
  return;
}
