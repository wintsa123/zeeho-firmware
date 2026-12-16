// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 strdup、FUN_000252ba、__ctype_b_loc、FUN_000c8624、FUN_000204c8，使用字符串 "disconnect"，并访问全局量 DAT_00143d17，根据条件分支处理。
// 名称：FUN_000c86e0
// 地址：0xc86e0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_000c86e0(char *param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  byte *pbVar2;
  byte *__ptr;
  ushort **ppuVar3;
  int iVar4;
  void *pvVar5;
  void *__ptr_00;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;

  if ((param_1 == (char *)0x0) ||
     (iVar9 = param_2, __ptr = (byte *)strdup(param_1), __ptr == (byte *)0x0)) {
    __ptr_00 = (void *)0x0;
  }
  else {
    __ptr_00 = (void *)FUN_000252ba(7);
    if (__ptr_00 != (void *)0x0) {
      for (pbVar7 = __ptr; *pbVar7 != 0; pbVar7 = pbVar7 + 1) {
        ppuVar3 = __ctype_b_loc();
        do {
          pbVar6 = pbVar7;
          pbVar7 = pbVar6 + 1;
        } while ((int)((uint)(*ppuVar3)[*pbVar6] << 0x1f) < 0);
        pbVar2 = pbVar6;
        if (*pbVar6 == 0) break;
        do {
          pbVar7 = pbVar2;
          uVar8 = (uint)*pbVar7;
          if ((int)((uint)(*ppuVar3)[uVar8] << 0x1f) < 0) break;
          pbVar2 = pbVar7 + 1;
        } while (uVar8 != 0);
        uVar1 = *(undefined1 *)(param_2 + 0x88);
        *pbVar7 = 0;
        iVar4 = FUN_000c8624(pbVar6,&DAT_00143d17,uVar1,__ptr_00,param_1,iVar9,param_3);
        if ((((iVar4 == 0) &&
             (iVar4 = FUN_000c8624(pbVar6,"disconnect",*(undefined1 *)(param_2 + 0x89),
                                   (int)__ptr_00 + 1), iVar4 == 0)) &&
            (iVar4 = FUN_000c8624(pbVar6,"magic_pkt",*(undefined1 *)(param_2 + 0x8a),
                                  (int)__ptr_00 + 2), iVar4 == 0)) &&
           (((iVar4 = FUN_000c8624(pbVar6,"gtk_rekey_failure",*(undefined1 *)(param_2 + 0x8b),
                                   (int)__ptr_00 + 3), iVar4 == 0 &&
             (iVar4 = FUN_000c8624(pbVar6,"eap_identity_req",*(undefined1 *)(param_2 + 0x8c),
                                   (int)__ptr_00 + 4), iVar4 == 0)) &&
            ((iVar4 = FUN_000c8624(pbVar6,"four_way_handshake",*(undefined1 *)(param_2 + 0x8d),
                                   (int)__ptr_00 + 5), iVar4 == 0 &&
             (pvVar5 = (void *)FUN_000c8624(pbVar6,"rfkill_release",*(undefined1 *)(param_2 + 0x8e),
                                            (int)__ptr_00 + 6), pvVar5 == (void *)0x0)))))) {
          FUN_000204c8(2,"Unknown/unsupported wowlan trigger \'%s\'",pbVar6);
          free(__ptr_00);
          __ptr_00 = pvVar5;
          break;
        }
        if (uVar8 == 0) break;
      }
    }
    free(__ptr);
  }
  return __ptr_00;
}
