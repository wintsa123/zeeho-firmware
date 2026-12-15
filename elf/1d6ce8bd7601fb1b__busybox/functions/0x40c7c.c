// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be、FUN_0001de88、FUN_0003f234、FUN_000911d4、FUN_00097846，使用字符串 "/etc/fstab"，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_00040c7c
// 地址：0x40c7c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00040c7c(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  undefined4 *puVar12;
  int *piVar13;
  uint extraout_r3;
  int *piVar14;
  int iVar15;
  int iVar16;
  char *local_6c;
  int local_68;
  char *local_64;
  int local_60;
  undefined4 local_5c;
  int local_58;
  int iStack_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  undefined4 local_38;
  int iStack_34;
  undefined4 local_30;
  int iStack_2c;

  local_5c = FUN_000976be(1);
  local_64 = (char *)0x0;
  local_60 = 0;
  local_68 = 0;
  local_6c = "/etc/fstab";
  iVar2 = FUN_0001de88();
  iVar15 = 1;
  puVar12 = param_2;
  while( true ) {
    puVar12 = puVar12 + 1;
    pcVar10 = (char *)*puVar12;
    if (pcVar10 == (char *)0x0) break;
    if ((*pcVar10 == '-') && (pcVar10[1] == '-')) {
      FUN_0003f234(&local_5c,pcVar10 + 2);
    }
    else {
      param_2[iVar15] = pcVar10;
      iVar15 = iVar15 + 1;
    }
  }
  param_2[iVar15] = 0;
  iVar15 = FUN_000911d4(param_2,"^o:*t:rwanfvsiO:T:",&local_68,&local_60,&local_64,&local_6c,
                        &DAT_000d9228);
  while (local_68 != 0) {
    uVar5 = FUN_00097846(&local_68);
    FUN_0003f234(&local_5c,uVar5);
  }
  if (iVar15 << 0x1d < 0) {
    FUN_0003f234(&local_5c,"ro");
  }
  if (iVar15 << 0x1c < 0) {
    FUN_0003f234(&local_5c,&DAT_000ac19a);
  }
  iVar3 = DAT_000d91f4;
  iVar16 = param_2[DAT_000d91f4];
  piVar13 = param_2 + DAT_000d91f4;
  if (iVar16 == 0) {
    uVar5 = 0;
    if (-1 < iVar15 << 0x1b) {
      iVar2 = thunk_FUN_0008a740("/proc/mounts",&DAT_000a7bb9);
      if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000974c8("no %s","/proc/mounts");
      }
      while (iVar3 = FUN_0008657c(iVar2,&local_58,&DAT_000d9230,0x3f8), iVar15 = local_50,
            iVar3 != 0) {
        if ((local_60 == 0) || (iVar3 = FUN_0008b8ec(local_50), iVar3 == 0)) {
          FUN_0008a950("%s on %s type %s (%s)\n",local_58,iStack_54,iVar15,local_4c);
        }
      }
      return 0;
    }
  }
  else {
    iVar15 = piVar13[1];
    if (iVar15 != 0) {
      if (iVar2 == 0) {
        local_50 = local_60;
        local_4c = local_5c;
        local_58 = iVar16;
        iStack_54 = iVar15;
        FUN_000409ac(&local_58);
        piVar4 = &local_58;
LAB_00040daa:
        iVar2 = FUN_0003f38c(piVar4,0);
        return iVar2;
      }
      goto LAB_00040d8e;
    }
    uVar5 = FUN_00090766(iVar16);
  }
  uVar6 = FUN_0003f2c0(local_5c,0);
  if ((iVar2 == 0) || ((uVar6 & 0xffff7fff) == 0)) {
    if ((uVar6 & 0x1e0000) != 0) {
      iVar15 = FUN_0003e4cc(&DAT_000a750b,param_2[iVar3],&DAT_000a750b,uVar6,&DAT_000a750b);
      if (iVar15 == 0) {
        return 0;
      }
      FUN_00080ec8(param_2[iVar3]);
      uVar6 = extraout_r3;
    }
    if (iVar2 != 0) {
      local_6c = "/etc/fstab";
    }
    if ((int)(uVar6 << 0x1a) < 0) {
      local_6c = "/proc/mounts";
    }
    iVar15 = thunk_FUN_0008a740(local_6c,&DAT_000a7bb9);
    if (iVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00097726("can\'t read \'%s\'",local_6c);
    }
    iStack_54 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_50 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    piVar14 = &local_58;
    iVar16 = 0;
    local_58 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    iStack_44 = iStack_54;
    iStack_3c = iStack_54;
    iStack_34 = iStack_54;
    iStack_2c = iStack_54;
LAB_00040e32:
    puVar12 = (undefined4 *)&DAT_000d942c;
    piVar4 = &local_40;
    do {
      iVar7 = FUN_0008657c(iVar15,piVar14,puVar12,0x1fc);
      if (iVar7 == 0) {
        if (param_2[iVar3] == 0) {
          return iVar16;
        }
        if (*piVar4 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000974c8("can\'t find %s in %s",param_2[iVar3],local_6c);
        }
        if ((iVar2 != 0) && (iVar2 = FUN_0003f2c0(piVar4[3],0), -1 < iVar2 << 4)) break;
        iVar2 = FUN_00097514(piVar4[3]);
        piVar4[3] = iVar2;
        FUN_0003f234(piVar4 + 3,local_5c);
        FUN_000409ac(&local_58);
        goto LAB_00040daa;
      }
      iVar7 = *piVar13;
      if (iVar7 == 0) {
        if (iVar2 != 0) break;
        iVar7 = FUN_00090c10(piVar14[2],local_60);
        if (((iVar7 != 0) && (uVar6 = FUN_0003f2c0(piVar14[3],0), (uVar6 & 0x60000000) == 0)) &&
           (iVar7 = FUN_0008b7cc(piVar14[2],"swap"), iVar7 != 0)) {
          if (local_64 != (char *)0x0) {
            iVar7 = piVar14[3];
            for (pcVar10 = local_64; *pcVar10 != '\0';
                pcVar10 = pcVar10 + (int)(pcVar9 + (1 - (int)pcVar10))) {
              if ((*pcVar10 == 'n') && (pcVar10[1] == 'o')) {
                pcVar10 = pcVar10 + 2;
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              pcVar9 = (char *)FUN_0008b878(pcVar10,0x2c);
              iVar8 = iVar7;
              while( true ) {
                iVar11 = FUN_0008ba20(iVar8,pcVar10);
                if ((iVar11 == 0) &&
                   ((pcVar9[iVar8 - (int)pcVar10] == '\0' || (pcVar9[iVar8 - (int)pcVar10] == ',')))
                   ) {
                  if (!bVar1) goto LAB_00040f98;
                  goto LAB_00040e60;
                }
                iVar8 = FUN_0008b864(iVar8,0x2c);
                if (iVar8 == 0) break;
                iVar8 = iVar8 + 1;
              }
              if (!bVar1) goto LAB_00040e60;
LAB_00040f98:
              if (*pcVar9 == '\0') break;
            }
          }
          FUN_000409ac(piVar14);
          iVar7 = FUN_00097514(piVar14[3]);
          piVar14[3] = iVar7;
          puVar12 = (undefined4 *)FUN_00024230(piVar14[1],0);
          if (puVar12 == (undefined4 *)0x0) {
            iVar7 = FUN_0003f38c(piVar14,1);
            if (iVar7 != 0) {
              iVar16 = iVar16 + 1;
            }
          }
          else if (DAT_000d9228 != 0) {
            FUN_000974ac("according to %s, %s is already mounted on %s","/proc/mounts",*puVar12,
                         puVar12[1]);
          }
          FUN_0008603c(piVar14[3]);
        }
      }
      else {
        iVar11 = *piVar14;
        iVar8 = FUN_0008b8ec(iVar7);
        if ((iVar8 != 0) && (iVar8 = FUN_0008b8ec(uVar5,iVar11), iVar8 != 0)) {
          iVar8 = piVar14[1];
          iVar7 = FUN_0008b8ec(iVar7);
          if (iVar7 != 0) {
            iVar7 = FUN_0008b8ec(uVar5,iVar8);
            if (iVar7 == 0) {
              piVar14 = piVar4;
            }
            goto LAB_00040e60;
          }
        }
        piVar14 = piVar4;
      }
LAB_00040e60:
      piVar4 = &local_58;
      if (piVar14 == piVar4) goto LAB_00040e32;
      puVar12 = &DAT_000d9230;
    } while( true );
  }
LAB_00040d8e:
                    /* WARNING: Subroutine does not return */
  FUN_000974c8("you must be root");
}
