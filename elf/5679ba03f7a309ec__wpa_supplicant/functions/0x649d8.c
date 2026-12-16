// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、data、FUN_000252ba、Realm、FUN_000208cc，使用字符串 "NAI Realm Count: %u"，并访问全局量 LAB_00064a54，按多分支选择处理路径。
// 名称：FUN_000649d8
// 地址：0x649d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 * FUN_000649d8(int param_1,ushort *param_2)

{
  ushort uVar1;
  undefined1 *puVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  byte bVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ushort *puVar12;
  undefined1 *puVar13;
  ushort *puVar14;
  ushort *puVar15;
  byte *pbVar16;
  uint uVar17;
  byte *pbVar18;
  uint uVar19;
  ushort *puVar20;
  byte *pbVar21;
  uint uVar22;
  uint local_40;

  if ((param_1 != 0) && (uVar11 = *(uint *)(param_1 + 4), 1 < uVar11)) {
    puVar14 = *(ushort **)(param_1 + 8);
    uVar1 = *puVar14;
    uVar17 = (uint)uVar1;
    FUN_000204c8(2,"NAI Realm Count: %u",uVar17);
    if ((uVar11 - 2) / 5 < uVar17) {
      FUN_000204c8(2,"Invalid NAI Realm Count %u - not enough data (%u octets) for that many realms"
                   ,uVar17);
    }
    else {
      puVar2 = (undefined1 *)FUN_000252ba(uVar17 * 0x10);
      if (puVar2 != (undefined1 *)0x0) {
        puVar13 = puVar2;
        puVar15 = puVar14 + 1;
        while( true ) {
          if (puVar2 + uVar17 * 0x10 == puVar13) {
            *param_2 = uVar1;
            return puVar2;
          }
          if ((int)((int)puVar14 + (uVar11 - (int)puVar15)) < 4) {
            pcVar4 = "No room for NAI Realm Data fixed fields";
            goto LAB_00064a54;
          }
          uVar8 = (uint)*puVar15;
          if (((int)((int)puVar14 + (uVar11 - (int)(puVar15 + 1))) < (int)uVar8) || (uVar8 < 3))
          break;
          puVar20 = puVar15 + 2;
          puVar12 = (ushort *)((int)(puVar15 + 1) + uVar8);
          *puVar13 = (char)puVar15[1];
          uVar8 = (uint)*(byte *)((int)puVar15 + 3);
          if ((int)puVar12 - (int)puVar20 < (int)uVar8) {
            pcVar4 = "No room for NAI Realm (len=%u; left=%u)";
            goto LAB_00064a76;
          }
          FUN_000208cc(2,"NAI Realm",puVar20,uVar8);
          iVar3 = FUN_0001fd2a(puVar20,uVar8);
          *(int *)(puVar13 + 4) = iVar3;
          if (iVar3 == 0) goto LAB_00064a7c;
          if ((int)((int)puVar12 - ((int)puVar20 + uVar8)) < 1) {
            pcVar4 = "No room for EAP Method Count";
LAB_00064a54:
            FUN_000204c8(2,pcVar4);
            goto LAB_00064a7c;
          }
          pbVar18 = (byte *)((int)puVar20 + uVar8 + 1);
          puVar13[8] = *(undefined1 *)((int)puVar20 + uVar8);
          FUN_000204c8(2,"EAP Count: %u");
          if ((int)puVar12 - (int)pbVar18 < (int)((uint)(byte)puVar13[8] * 3)) {
            pcVar4 = "No room for EAP Methods";
            goto LAB_00064a54;
          }
          iVar3 = FUN_000252ba((uint)(byte)puVar13[8] * 0xc);
          *(int *)(puVar13 + 0xc) = iVar3;
          if (iVar3 == 0) goto LAB_00064a7c;
          for (local_40 = 0; (local_40 & 0xff) < (uint)(byte)puVar13[8]; local_40 = local_40 + 1) {
            if ((int)puVar12 - (int)pbVar18 < 3) {
              pcVar4 = "No room for EAP Method fixed fields";
              goto LAB_00064a54;
            }
            uVar8 = (uint)*pbVar18;
            if (((int)puVar12 - (int)(pbVar18 + 1) < (int)uVar8) || (uVar8 < 2)) {
              pcVar4 = "No room for EAP Method subfield";
              goto LAB_00064a54;
            }
            iVar3 = (local_40 & 0xff) * 0xc;
            pbVar16 = pbVar18 + 3;
            bVar7 = pbVar18[1];
            pcVar4 = (char *)(*(int *)(puVar13 + 0xc) + iVar3);
            *(byte *)(*(int *)(puVar13 + 0xc) + iVar3) = bVar7;
            uVar5 = (uint)pbVar18[2];
            uVar22 = uVar5;
            FUN_000204c8(2,"EAP Method: len=%u method=%u auth_count=%u",uVar8,bVar7,uVar5);
            for (uVar10 = 0; (uVar10 & 0xff) < uVar5; uVar10 = uVar10 + 1) {
              if ((int)puVar12 - (int)pbVar16 < 2) {
                pcVar4 = "No room for Authentication Parameter subfield header";
                goto LAB_00064a54;
              }
              uVar19 = (uint)pbVar16[1];
              pbVar21 = pbVar16 + 2;
              uVar9 = (uint)*pbVar16;
              if ((int)puVar12 - (int)pbVar21 < (int)uVar19) {
                pcVar4 = "No room for Authentication Parameter subfield";
                goto LAB_00064a54;
              }
              switch(*pbVar16) {
              case 2:
                if ((uVar19 != 0) && (*(uint *)(pcVar4 + 4) = (uint)pbVar16[2], *pcVar4 == '\x15'))
                {
                  switch(pbVar16[2]) {
                  case 1:
                    pcVar6 = "EAP-TTLS/PAP";
                    break;
                  case 2:
                    pcVar6 = "EAP-TTLS/CHAP";
                    break;
                  case 3:
                    pcVar6 = "EAP-TTLS/MSCHAP";
                    break;
                  case 4:
                    pcVar6 = "EAP-TTLS/MSCHAPV2";
                    break;
                  default:
                    goto switchD_00064bbc_default;
                  }
                  FUN_000204c8(2,pcVar6,uVar9,pbVar16[2] - 1,uVar22);
                }
                break;
              case 3:
                if (uVar19 != 0) {
                  bVar7 = pbVar16[2];
                  pcVar6 = "Inner EAP method: %u";
                  pcVar4[1] = bVar7;
LAB_00064bf0:
                  FUN_000204c8(2,pcVar6,bVar7,uVar9 - 2,uVar22);
                }
                break;
              default:
                FUN_000204c8(2,"Unsupported Authentication Parameter: id=%u len=%u",uVar9,uVar19,
                             uVar22);
                FUN_00020888(2,"Authentication Parameter Value",pbVar21,uVar19);
                break;
              case 5:
                if (uVar19 != 0) {
                  bVar7 = pbVar16[2];
                  pcVar6 = "Credential Type: %u";
                  pcVar4[8] = bVar7;
                  goto LAB_00064bf0;
                }
                break;
              case 6:
                if (uVar19 != 0) {
                  bVar7 = pbVar16[2];
                  pcVar6 = "Tunneled EAP Method Credential Type: %u";
                  pcVar4[9] = bVar7;
                  goto LAB_00064bf0;
                }
              }
switchD_00064bbc_default:
              pbVar16 = pbVar21 + uVar19;
            }
            pbVar18 = pbVar18 + 1 + uVar8;
          }
          puVar13 = puVar13 + 0x10;
          puVar15 = puVar12;
        }
        pcVar4 = "No room for NAI Realm Data (len=%u; left=%u)";
LAB_00064a76:
        FUN_000204c8(2,pcVar4,uVar8);
LAB_00064a7c:
        FUN_0006434a(puVar2,uVar17);
      }
    }
  }
  return (undefined1 *)0x0;
}
