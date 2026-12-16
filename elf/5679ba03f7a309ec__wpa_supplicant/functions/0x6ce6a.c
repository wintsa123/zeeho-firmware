// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strncmp、FUN_00085674、FUN_000204c8、free、FUN_000252ba，使用字符串 "blob://"，并访问全局量 LAB_0006ce7c，根据条件分支处理。
// 名称：FUN_0006ce6a
// 地址：0x6ce6a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0006ce6a(undefined4 param_1,undefined4 *param_2,char *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  int *__ptr;
  undefined4 *local_40;
  int local_3c;
  uint local_2c [2];

  iVar10 = 0;
  *param_2 = 0;
  if (param_3 == (char *)0x0) {
LAB_0006ce7c:
    uVar8 = 0xffffffff;
  }
  else {
    iVar1 = strncmp(param_3,"blob://",7);
    if (iVar1 == 0) {
      iVar10 = FUN_00085674(param_1,param_3 + 7);
      if (iVar10 == 0) {
        FUN_000204c8(3,"EAP-FAST: No PAC blob \'%s\' - assume no PAC entries have been provisioned",
                     param_3 + 7);
        return 0;
      }
      __ptr = *(int **)(iVar10 + 4);
      local_2c[0] = *(uint *)(iVar10 + 8);
LAB_0006ceb8:
      if (local_2c[0] == 0) {
        if (iVar10 != 0) {
          return 0;
        }
        free(__ptr);
      }
      else {
        if (((local_2c[0] < 6) || (*__ptr != 0xc92e46a)) ||
           (CONCAT11((char)__ptr[1],*(undefined1 *)((int)__ptr + 5)) != 0)) {
          FUN_000204c8(3,"EAP-FAST: Invalid PAC file \'%s\' (bin)",param_3);
          if (iVar10 == 0) {
            free(__ptr);
          }
          goto LAB_0006ce7c;
        }
        puVar12 = (undefined1 *)((int)__ptr + 6);
        puVar9 = (undefined1 *)(local_2c[0] + (int)__ptr);
        local_3c = 0;
        local_40 = (undefined4 *)0x0;
        while (puVar12 < puVar9) {
          if (((int)puVar9 - (int)puVar12 < 0x26) ||
             (puVar2 = (undefined4 *)FUN_000252ba(0x50), puVar2 == (undefined4 *)0x0)) {
            puVar2 = (undefined4 *)0x0;
LAB_0006d062:
            FUN_000204c8(3,"EAP-FAST: Failed to parse PAC file \'%s\' (bin)",param_3);
            if (iVar10 == 0) {
              free(__ptr);
            }
            if (puVar2 != (undefined4 *)0x0) {
              FUN_0006c808(puVar2);
            }
            goto LAB_0006ce7c;
          }
          *(ushort *)(puVar2 + 0x13) = CONCAT11(*puVar12,puVar12[1]);
          puVar5 = (undefined4 *)(puVar12 + 2);
          puVar3 = puVar2;
          do {
            puVar3 = puVar3 + 1;
            puVar6 = puVar5 + 1;
            *puVar3 = *puVar5;
            puVar5 = puVar6;
          } while (puVar6 != (undefined4 *)(puVar12 + 0x22));
          puVar13 = puVar12 + 0x24;
          if ((int)puVar9 - (int)puVar13 < (int)(uint)CONCAT11(puVar12[0x22],puVar12[0x23]))
          goto LAB_0006d062;
          puVar2[10] = (uint)CONCAT11(puVar12[0x22],puVar12[0x23]);
          iVar1 = FUN_00025314(puVar13);
          puVar2[9] = iVar1;
          if (iVar1 == 0) goto LAB_0006d062;
          puVar7 = puVar13 + puVar2[10];
          if ((int)puVar9 - (int)puVar7 < 2) goto LAB_0006d062;
          puVar12 = puVar7 + 2;
          if ((int)puVar9 - (int)puVar12 < (int)(uint)CONCAT11(puVar13[puVar2[10]],puVar7[1]))
          goto LAB_0006d062;
          puVar2[0xc] = (uint)CONCAT11(puVar13[puVar2[10]],puVar7[1]);
          puVar13 = (undefined1 *)FUN_00025314(puVar12);
          puVar2[0xb] = puVar13;
          if (puVar13 == (undefined1 *)0x0) goto LAB_0006d062;
          iVar1 = puVar2[0xc];
          puVar12 = puVar12 + iVar1;
          puVar7 = puVar13;
          while (4 < (int)(puVar13 + (iVar1 - (int)puVar7))) {
            puVar14 = puVar7 + 4;
            puVar11 = (undefined1 *)(uint)CONCAT11(puVar7[2],puVar7[3]);
            if (puVar13 + (iVar1 - (int)puVar14) < puVar11) break;
            if (CONCAT11(*puVar7,puVar7[1]) == 4) {
              free((void *)puVar2[0xd]);
              iVar4 = FUN_00025314(puVar14,puVar11);
              puVar2[0xd] = iVar4;
              if (iVar4 == 0) break;
              puVar2[0xe] = puVar11;
            }
            else if (CONCAT11(*puVar7,puVar7[1]) == 7) {
              free((void *)puVar2[0x11]);
              iVar4 = FUN_00025314(puVar14,puVar11);
              puVar2[0x11] = iVar4;
              if (iVar4 == 0) break;
              puVar2[0x12] = puVar11;
            }
            puVar7 = puVar14 + (int)puVar11;
          }
          local_3c = local_3c + 1;
          if (local_40 == (undefined4 *)0x0) {
            local_40 = param_2;
          }
          else {
          }
          *local_40 = puVar2;
          local_40 = puVar2;
        }
        if (iVar10 == 0) {
          free(__ptr);
        }
        FUN_000204c8(2,"EAP-FAST: Read %lu PAC entries from \'%s\' (bin)",local_3c,param_3);
      }
    }
    else {
      __ptr = (int *)FUN_00025212(param_3,local_2c);
      if (__ptr != (int *)0x0) goto LAB_0006ceb8;
      FUN_000204c8(3,"EAP-FAST: No PAC file \'%s\' - assume no PAC entries have been provisioned",
                   param_3);
    }
    uVar8 = 0;
  }
  return uVar8;
}
