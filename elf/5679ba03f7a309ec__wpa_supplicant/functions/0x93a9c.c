// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000204c8、FUN_000c45b4、FUN_000257a0、FUN_00093a08、memcpy，使用字符串 "Radio measurement frame, action %u from %02x:…"，并访问全局量 LAB_00093b62，根据条件分支处理。
// 名称：FUN_00093a9c
// 地址：0x93a9c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00093a9c(int *param_1,int param_2,uint param_3)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  void *__src;
  char cVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  int local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  size_t local_2c;

  if (0x1a < param_3) {
    uVar8 = (uint)*(byte *)(param_2 + 0xf);
    uVar9 = (uint)*(byte *)(param_2 + 0xe);
    uVar10 = (uint)*(byte *)(param_2 + 0xd);
    uVar11 = (uint)*(byte *)(param_2 + 0xc);
    uVar12 = (uint)*(byte *)(param_2 + 0xb);
    FUN_000204c8(2,"Radio measurement frame, action %u from %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(param_2 + 0x19),*(undefined1 *)(param_2 + 10),uVar12,uVar11,uVar10,
                 uVar9,uVar8);
    if (*(char *)(param_2 + 0x19) == '\x01') {
      cVar2 = *(char *)(param_2 + 0x1a);
      iVar3 = param_2 + 0x1b;
      while (iVar3 = FUN_000c45b4(iVar3,(param_3 + param_2) - iVar3,0x27), iVar3 != 0) {
        if (*(byte *)(iVar3 + 1) < 3) {
          FUN_000204c8(2,"Bad Measurement Report element");
          return;
        }
        uVar1 = *(undefined1 *)(iVar3 + 3);
        FUN_000204c8(2,"Measurement report mode 0x%x type %u",uVar1,*(undefined1 *)(iVar3 + 4),
                     uVar12,uVar11,uVar10,uVar9,uVar8);
        cVar7 = *(char *)(iVar3 + 4);
        cVar6 = cVar2;
        if (cVar7 == '\b') {
          if ((-1 < (int)((uint)*(byte *)((int)param_1 + 0x8b3) << 0x1f)) ||
             (cVar7 = *(char *)((int)param_1 + 0x8b1), cVar7 != cVar2)) {
            pcVar5 = "Unexpected LCI report, token %u";
            goto LAB_00093b62;
          }
          uVar1 = *(undefined1 *)(iVar3 + 1);
          *(byte *)((int)param_1 + 0x8b3) = *(byte *)((int)param_1 + 0x8b3) & 0xfe;
          FUN_000257a0(0x93985,param_1,0);
          pcVar5 = "LCI report token %u len %zu";
LAB_00093b86:
          FUN_000204c8(2,pcVar5,cVar2,uVar1);
        }
        else {
          if (cVar7 == '\x10') {
            if (((int)((uint)*(byte *)((int)param_1 + 0x8b3) << 0x1e) < 0) &&
               (cVar7 = *(char *)((int)param_1 + 0x8b2), cVar7 == cVar2)) {
              uVar1 = *(undefined1 *)(iVar3 + 1);
              *(byte *)((int)param_1 + 0x8b3) = *(byte *)((int)param_1 + 0x8b3) & 0xfd;
              FUN_000257a0(0x939a9,param_1,0);
              pcVar5 = "Range report token %u len %zu";
              goto LAB_00093b86;
            }
            pcVar5 = "Unexpected range report, token %u";
          }
          else {
            if (cVar7 == '\x05') {
              uVar11 = (uint)*(byte *)(iVar3 + 1);
              uVar12 = iVar3 + 2;
              FUN_00093a08(param_1 + 0x14a,param_2 + 10,cVar2,uVar1);
              goto LAB_00093b8c;
            }
            pcVar5 = "Measurement report type %u is not supported";
            cVar6 = cVar7;
          }
LAB_00093b62:
          FUN_000204c8(2,pcVar5,cVar6,cVar7,uVar12,uVar11,uVar10,uVar9,uVar8);
        }
LAB_00093b8c:
        iVar3 = *(byte *)(iVar3 + 1) + 2 + iVar3;
      }
    }
    else if (*(char *)(param_2 + 0x19) == '\x04') {
      uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_4c = 0;
      local_34 = 0;
      local_3c = 0;
      uStack_30 = 0;
      if ((int)((uint)*(byte *)(param_1[2] + 0x58c) << 0x1e) < 0) {
        iVar15 = param_2 + 0x1b;
        iVar14 = (param_3 + param_2) - iVar15;
        uVar1 = *(undefined1 *)(param_2 + 0x1a);
        uStack_38 = uStack_48;
        local_2c = uStack_48;
        iVar3 = FUN_000c45b4(iVar15,iVar14,0);
        if ((iVar3 == 0) || (local_2c = (size_t)*(byte *)(iVar3 + 1), 0x1f < local_2c - 1)) {
          __src = (void *)(param_1[2] + 0xe0);
          local_2c = *(size_t *)(param_1[2] + 0x100);
        }
        else {
          __src = (void *)(iVar3 + 2);
        }
        uVar8 = 0;
        cVar7 = '\0';
        memcpy(&local_4c,__src,local_2c);
        cVar2 = '\0';
        while ((iVar15 = FUN_000c45b4(iVar15,iVar14,0x26), iVar15 != 0 &&
               (2 < *(byte *)(iVar15 + 1)))) {
          FUN_000204c8(2,"Neighbor report request, measure type %u",*(undefined1 *)(iVar15 + 4));
          if (*(char *)(iVar15 + 4) == '\b') {
            cVar2 = *(char *)(iVar15 + 2);
            if (*(byte *)(iVar15 + 1) < 8) {
LAB_00093d5a:
              uVar8 = 0;
            }
            else {
              uVar8 = FUN_000c45b4(iVar15 + 6,*(byte *)(iVar15 + 1) - 4,4);
              if (uVar8 != 0) {
                if (*(char *)(uVar8 + 1) != '\x02') goto LAB_00093d5a;
                uVar8 = (uint)*(ushort *)(uVar8 + 2);
              }
            }
          }
          else if (*(char *)(iVar15 + 4) == '\v') {
            cVar7 = *(char *)(iVar15 + 2);
          }
          iVar15 = iVar15 + *(byte *)(iVar15 + 1) + 2;
          iVar14 = (param_3 + param_2) - iVar15;
        }
        piVar4 = (int *)FUN_00020e90(0x903);
        if (piVar4 != (int *)0x0) {
          FUN_000939cc(piVar4,5);
          FUN_000939cc(piVar4,5);
          FUN_000939cc(piVar4,uVar1);
          for (piVar13 = (int *)param_1[0x22a]; piVar13 != param_1 + 0x22a;
              piVar13 = (int *)*piVar13) {
            if ((local_2c == piVar13[0xc]) &&
               (iVar3 = memcmp(&local_4c,piVar13 + 4,local_2c), iVar3 == 0)) {
              bVar16 = false;
              if (cVar2 != '\0') {
                if ((piVar13[0x12] == 0) && (uVar8 != 0xffff)) {
                  bVar16 = false;
                  if ((uVar8 != 0) && (iVar3 = FUN_00024f7a(&local_54), iVar3 == 0)) {
                    iVar3 = local_54 - piVar13[0x10];
                    pcVar5 = (char *)(local_50 - piVar13[0x11]);
                    if ((int)pcVar5 < 0) {
                      iVar3 = iVar3 + -1;
                      pcVar5 = "s.tmp" + (int)(pcVar5 + 1);
                    }
                    if (iVar3 < 0x10000) {
                      bVar16 = (uint)(iVar3 * 10 + (int)pcVar5 / 100000) < uVar8;
                    }
                  }
                }
                else {
                  bVar16 = true;
                }
              }
              uVar9 = *(int *)(piVar13[0xd] + 4) + 2;
              if ((bVar16) && (piVar13[0xe] != 0)) {
                uVar9 = uVar9 + *(int *)(piVar13[0xe] + 4) + 2;
              }
              if ((cVar7 != '\0') && (piVar13[0xf] != 0)) {
                uVar9 = uVar9 + *(int *)(piVar13[0xf] + 4) + 2;
              }
              if (uVar9 - 2 < 0x100) {
                if ((uint)(*piVar4 - piVar4[1]) < uVar9) break;
                FUN_000939cc(piVar4,0x34);
                FUN_000939cc(piVar4,uVar9 - 2 & 0xff);
                FUN_000939da(piVar4,piVar13[0xd]);
                if ((bVar16) && (piVar13[0xe] != 0)) {
                  FUN_000939cc(piVar4,0x27);
                  FUN_000939cc(piVar4,*(undefined1 *)(piVar13[0xe] + 4));
                  pcVar5 = (char *)FUN_00020f7a(piVar4,0);
                  FUN_000939da(piVar4,piVar13[0xe]);
                  *pcVar5 = cVar2;
                }
                if ((cVar7 != '\0') && (piVar13[0xf] != 0)) {
                  FUN_000939cc(piVar4,0x27);
                  FUN_000939cc(piVar4,*(undefined1 *)(piVar13[0xf] + 4));
                  pcVar5 = (char *)FUN_00020f7a(piVar4,0);
                  FUN_000939da(piVar4,piVar13[0xf]);
                  *pcVar5 = cVar7;
                }
              }
              else {
                FUN_000204c8(2,"NR entry for %02x:%02x:%02x:%02x:%02x:%02x exceeds 0xFF bytes",
                             (char)piVar13[2],*(undefined1 *)((int)piVar13 + 9),
                             *(undefined1 *)((int)piVar13 + 10),*(undefined1 *)((int)piVar13 + 0xb),
                             (char)piVar13[3],*(undefined1 *)((int)piVar13 + 0xd));
              }
            }
          }
          FUN_0009179c(param_1,*(undefined4 *)(*param_1 + 0x474),0,param_2 + 10,piVar4[2],piVar4[1])
          ;
          FUN_00020f40(piVar4);
        }
      }
    }
    else {
      FUN_000204c8(2,"RRM action %u is not supported");
    }
  }
  return;
}
