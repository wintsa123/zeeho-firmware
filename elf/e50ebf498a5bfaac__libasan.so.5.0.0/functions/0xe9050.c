// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e6088、FUN_000e8f74、FUN_000e6ef0、FUN_000e5c34、FUN_000e6f10，使用字符串 "ERROR: %s: %s on unknown address %p (pc %p bp…"，并访问全局量 DAT_000fff88，根据条件分支处理。
// 名称：FUN_000e9050
// 地址：0xe9050
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e9050(int param_1,undefined4 param_2,code *param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined *puVar5;
  char *pcVar6;
  undefined *puVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint uVar13;
  undefined4 local_74;
  undefined1 auStack_68 [16];
  undefined1 *local_58;
  undefined1 *local_54;
  uint local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  int local_44;
  undefined4 local_2c;

  iVar2 = FUN_000e6088();
  if (iVar2 == 0) {
    iVar2 = FUN_000e8f74();
    if (iVar2 == 0) {
      FUN_000e6ef0(&DAT_000fff88,&DAT_00115a58);
      local_74 = FUN_000e5c34(param_1);
      FUN_000e6f10("ERROR: %s: %s on unknown address %p (pc %p bp %p sp %p T%d)\n",DAT_0012f958,
                   local_74,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                   *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10),param_2);
      puVar5 = &DAT_00115a58;
    }
    else {
      FUN_000e6ef0(&DAT_000fff88,&DAT_001005c8);
      local_74 = FUN_000e5c34(param_1);
      FUN_000e6f10("ERROR: %s: %s on unknown address %p (pc %p bp %p sp %p T%d)\n",DAT_0012f958,
                   local_74,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                   *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10),param_2);
      puVar5 = &DAT_00100060;
    }
    FUN_000e6ef0(&DAT_000fff88,puVar5);
    pbVar8 = *(byte **)(param_1 + 0xc);
    if (DAT_00187970 == (byte *)0x0) {
      DAT_00187970 = (byte *)FUN_000e44b8();
    }
    if (pbVar8 < DAT_00187970) {
      FUN_000e6f10("Hint: pc points to the zero page.\n");
    }
    if (*(char *)(param_1 + 0x18) != '\0') {
      if (*(int *)(param_1 + 0x1c) == 2) {
        pcVar6 = "WRITE";
      }
      else if (*(int *)(param_1 + 0x1c) == 1) {
        pcVar6 = "READ";
      }
      else {
        pcVar6 = "UNKNOWN";
      }
      FUN_000e6f10("The signal is caused by a %s memory access.\n",pcVar6);
      pbVar8 = *(byte **)(param_1 + 8);
      if (DAT_00187970 == (byte *)0x0) {
        DAT_00187970 = (byte *)FUN_000e44b8();
      }
      if (pbVar8 < DAT_00187970) {
        FUN_000e6f10("Hint: address points to the zero page.\n");
      }
    }
    puVar9 = *(undefined1 **)(param_1 + 0xc);
    FUN_000e716c(auStack_68,1);
    local_4c = 0;
    uStack_48 = 0;
    local_2c = 0;
    while (iVar2 = FUN_000e7620(auStack_68,&local_58), iVar2 != 0) {
      while (((local_58 <= puVar9 && (puVar9 < local_54)) && (-1 < local_44 << 0x1d))) {
        FUN_000e6f10("Hint: PC is at a non-executable region. Maybe a wild jump?\n");
        iVar2 = FUN_000e7620(auStack_68,&local_58);
        if (iVar2 == 0) goto LAB_000e9246;
      }
    }
LAB_000e9246:
    FUN_000e7084(auStack_68);
    if (DAT_00187970 == (byte *)0x0) {
      DAT_00187970 = (byte *)FUN_000e44b8();
    }
    if (((uint)(DAT_00187970 + -1) & (uint)DAT_00187970) == 0) {
      uVar13 = (uint)(DAT_00187970 + 0x40f) & -(int)DAT_00187970;
      piVar3 = (int *)FUN_000e538c(uVar13,"InternalMmapVector");
      FUN_000e29fc(piVar3,0);
      FUN_000e5414(0,0);
      piVar4 = piVar3;
      uVar11 = uVar13;
      if (uVar13 < 0x410) {
        if (DAT_00187970 == (byte *)0x0) {
          DAT_00187970 = (byte *)FUN_000e44b8();
        }
        if (((uint)(DAT_00187970 + -1) & (uint)DAT_00187970) != 0) goto LAB_000e94a4;
        uVar11 = (uint)(DAT_00187970 + 0x40f) & -(int)DAT_00187970;
        piVar4 = (int *)FUN_000e538c(uVar11,"InternalMmapVector");
        FUN_000e29fc(piVar4,piVar3,0);
        FUN_000e5414(piVar3,uVar13);
      }
      FUN_000e2a6c(piVar4,0,0x410);
      piVar4[2] = 0;
      *piVar4 = (int)(piVar4 + 3);
      piVar4[1] = 0;
      piVar4[0x103] = 0;
      (*param_3)(param_1,param_4,piVar4);
      FUN_000e8534(piVar4);
      if (DAT_00189a4c != '\0') {
        pbVar8 = *(byte **)(param_1 + 0xc);
        if (DAT_00187970 == (byte *)0x0) {
          DAT_00187970 = (byte *)FUN_000e44b8();
          if (pbVar8 < DAT_00187970) goto LAB_000e9424;
          local_54 = (undefined1 *)0x0;
          local_50 = 0;
          local_58 = (undefined1 *)0x0;
          if (DAT_00187970 == (byte *)0x0) {
            DAT_00187970 = (byte *)FUN_000e44b8();
          }
        }
        else {
          if (pbVar8 < DAT_00187970) goto LAB_000e9424;
          local_54 = (undefined1 *)0x0;
          local_50 = 0;
          local_58 = (undefined1 *)0x0;
        }
        if (((uint)(DAT_00187970 + -1) & (uint)DAT_00187970) != 0) goto LAB_000e94a4;
        puVar12 = (undefined1 *)((uint)(DAT_00187970 + 0x3ff) & -(int)DAT_00187970);
        puVar9 = (undefined1 *)FUN_000e538c(puVar12,"InternalMmapVector");
        FUN_000e29fc(puVar9,local_58,local_50);
        FUN_000e5414(local_58,local_54);
        local_58 = puVar9;
        local_54 = puVar12;
        if (local_50 < 0x400) {
          if (puVar12 < (undefined1 *)0x400) {
            if (DAT_00187970 == (byte *)0x0) {
              DAT_00187970 = (byte *)FUN_000e44b8();
            }
            if (((uint)(DAT_00187970 + -1) & (uint)DAT_00187970) != 0) goto LAB_000e94a4;
            pbVar10 = DAT_00187970 + 0x3ff;
            uVar13 = -(int)DAT_00187970;
            puVar9 = (undefined1 *)
                     FUN_000e538c((undefined1 *)((uint)pbVar10 & uVar13),"InternalMmapVector");
            FUN_000e29fc(puVar9,local_58,local_50);
            FUN_000e5414(local_58,local_54);
            local_58 = puVar9;
            local_54 = (undefined1 *)((uint)pbVar10 & uVar13);
          }
          FUN_000e2a6c(local_58 + local_50,0,0x400 - local_50);
        }
        local_50 = 0x400;
        local_4c = 0;
        *local_58 = 0;
        FUN_000e6f30(&local_58,"First 16 instruction bytes at pc: ");
        iVar2 = FUN_000e60ec(pbVar8,0x10);
        if (iVar2 == 0) {
          FUN_000e6f30(&local_58,"unaccessible\n");
        }
        else {
          pbVar10 = pbVar8 + 0x10;
          do {
            bVar1 = *pbVar8;
            iVar2 = FUN_000e8f74();
            if (iVar2 == 0) {
              puVar7 = &DAT_00115a58;
              puVar5 = &DAT_00115a58;
            }
            else {
              puVar7 = &DAT_00100348;
              puVar5 = &DAT_00100060;
            }
            pbVar8 = pbVar8 + 1;
            FUN_000e6f30(&local_58,"%s%s%x%x%s ",&DAT_00115a58,puVar7,(int)(uint)bVar1 >> 4,
                         bVar1 & 0xf,puVar5);
          } while (pbVar10 != pbVar8);
          FUN_000e6f30(&local_58,"\n");
        }
        FUN_000e6f10(&DAT_000fff88,local_58);
        FUN_000e5414(local_58,local_54);
      }
LAB_000e9424:
      if (DAT_00189a4d != '\0') {
        FUN_000e47f0(*(undefined4 *)(param_1 + 4));
      }
      FUN_000e6ef0("%s can not provide additional info.\n",DAT_0012f958);
      FUN_000e8fc0(local_74,piVar4,0);
      FUN_000e5414(piVar4,uVar11);
      return;
    }
  }
  else {
    iVar2 = FUN_000e8f74();
    if (iVar2 == 0) {
      FUN_000e6ef0(&DAT_000fff88,&DAT_00115a58);
      FUN_000e6f10("ERROR: %s: %s on address %p (pc %p bp %p sp %p T%d)\n",DAT_0012f958,
                   "stack-overflow",*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                   *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10),param_2);
      puVar5 = &DAT_00115a58;
    }
    else {
      FUN_000e6ef0(&DAT_000fff88,&DAT_001005c8);
      FUN_000e6f10("ERROR: %s: %s on address %p (pc %p bp %p sp %p T%d)\n",DAT_0012f958,
                   "stack-overflow",*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                   *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10),param_2);
      puVar5 = &DAT_00100060;
    }
    FUN_000e6ef0(&DAT_000fff88,puVar5);
    if (DAT_00187970 == (byte *)0x0) {
      DAT_00187970 = (byte *)FUN_000e44b8();
    }
    if (((uint)(DAT_00187970 + -1) & (uint)DAT_00187970) == 0) {
      uVar13 = (uint)(DAT_00187970 + 0x40f) & -(int)DAT_00187970;
      piVar3 = (int *)FUN_000e538c(uVar13,"InternalMmapVector",0);
      FUN_000e29fc(piVar3,0,0);
      FUN_000e5414(0,0);
      piVar4 = piVar3;
      uVar11 = uVar13;
      if (uVar13 < 0x410) {
        if (DAT_00187970 == (byte *)0x0) {
          DAT_00187970 = (byte *)FUN_000e44b8();
        }
        if (((uint)(DAT_00187970 + -1) & (uint)DAT_00187970) != 0) goto LAB_000e94a4;
        uVar11 = (uint)(DAT_00187970 + 0x40f) & -(int)DAT_00187970;
        piVar4 = (int *)FUN_000e538c(uVar11,"InternalMmapVector",0);
        FUN_000e29fc(piVar4,piVar3,0);
        FUN_000e5414(piVar3,uVar13);
      }
      FUN_000e2a6c(piVar4,0,0x410);
      *piVar4 = (int)(piVar4 + 3);
      piVar4[1] = 0;
      piVar4[2] = 0;
      piVar4[0x103] = 0;
      (*param_3)(param_1,param_4,piVar4);
      FUN_000e8534(piVar4);
      FUN_000e8fc0("stack-overflow",piVar4,0);
      FUN_000e5414(piVar4,uVar11);
      return;
    }
  }
LAB_000e94a4:
  FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
  FUN_000ed68c();
}
