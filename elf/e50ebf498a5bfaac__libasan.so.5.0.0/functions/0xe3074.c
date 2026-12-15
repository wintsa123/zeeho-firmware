// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e39e4、FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000e3074
// 地址：0xe3074
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e3074(uint *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint *puVar8;
  char cVar9;
  char cVar10;
  char *local_48;
  uint local_44;
  uint local_3c;
  undefined4 *local_38 [2];
  int local_30;
  undefined1 local_2c;

  FUN_000e39e4();
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
LAB_000e32fa:
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  uVar4 = DAT_00187970 + 0xfff & -DAT_00187970;
  pcVar1 = (char *)FUN_000e538c(uVar4,"InternalMmapVector",0);
  FUN_000e29fc(pcVar1,0,0);
  FUN_000e5414(0,0);
  local_48 = pcVar1;
  local_3c = uVar4;
  if (uVar4 < 0x1000) {
    if (DAT_00187970 == 0) {
      DAT_00187970 = FUN_000e44b8();
    }
    if ((DAT_00187970 - 1 & DAT_00187970) != 0) goto LAB_000e32fa;
    local_3c = DAT_00187970 + 0xfff & -DAT_00187970;
    local_48 = (char *)FUN_000e538c(local_3c,"InternalMmapVector",0);
    FUN_000e29fc(local_48,pcVar1,0);
    FUN_000e5414(pcVar1,uVar4);
  }
  uVar4 = 0;
  FUN_000e2a6c(local_48,0,0x1000);
  *local_48 = '\0';
  if ((((param_2 != 0) && (iVar2 = FUN_000e3750(param_2,local_48,0xfff), iVar2 != 0)) &&
      (*local_48 != '\0')) && (param_1[0x90e] != 0)) {
    puVar8 = param_1 + 0x90f;
    do {
      if ((((char)puVar8[3] == '\0') && (puVar8[2] == 0)) &&
         (iVar2 = FUN_000de424(*puVar8,param_2), iVar2 != 0)) {
        uVar3 = FUN_000e2b10(local_48);
        puVar8[2] = uVar3;
      }
      uVar4 = uVar4 + 1;
      puVar8 = puVar8 + 4;
    } while (uVar4 < param_1[0x90e]);
  }
  local_2c = 0;
  FUN_000e504c(local_38);
  if (param_1[0x90e] != 0) {
    puVar8 = param_1 + 0x90f;
    local_44 = 0;
    do {
      puVar7 = local_38[0] + local_30 * 0xc;
      if (local_38[0] != puVar7) {
        cVar10 = '\0';
        puVar6 = local_38[0];
        do {
          cVar9 = cVar10;
          for (piVar5 = (int *)puVar6[10]; cVar10 = cVar9, piVar5 != (int *)0x0;
              piVar5 = (int *)*piVar5) {
            cVar10 = *(char *)(piVar5 + 3);
            if ((cVar10 != '\0') &&
               ((iVar2 = FUN_000de424(*puVar8,*puVar6), iVar2 != 0 ||
                ((puVar8[2] != 0 && (iVar2 = FUN_000e2b5c(puVar8[2],*puVar6), iVar2 == 0)))))) {
              if (cVar9 != '\0') {
                FUN_000e6f10("%s: called_from_lib suppression \'%s\' is matched against 2 libraries: \'%s\' and \'%s\'\n"
                             ,DAT_0012f958,param_1[local_44 * 4 + 0x90f],
                             param_1[local_44 * 4 + 0x910],*puVar6);
                    /* WARNING: Subroutine does not return */
                FUN_000ed68c();
              }
              cVar9 = (char)puVar8[3];
              if (cVar9 == '\0') {
                if (DAT_00189984 != 0) {
                  FUN_000e6f10("Matched called_from_lib suppression \'%s\' against library \'%s\'\n"
                               ,*puVar8,*puVar6);
                }
                *(undefined1 *)(puVar8 + 3) = 1;
                uVar4 = FUN_000e2b10(*puVar6);
                uVar3 = *param_1;
                puVar8[1] = uVar4;
                if (0x7f < uVar3) {
                    /* WARNING: Subroutine does not return */
                  FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_libignore.cc"
                               ,0x52,
                               "((idx)) < (((sizeof(ignored_code_ranges_)/sizeof((ignored_code_ranges_)[0]))))"
                               ,0,uVar3,0,0x80,0);
                }
                param_1[uVar3 * 2 + 1] = piVar5[1];
                param_1[uVar3 * 2 + 2] = piVar5[2];
                DataMemoryBarrier(0x1b);
                *param_1 = uVar3 + 1;
                break;
              }
            }
          }
          if (puVar7 == puVar6 + 0xc) goto LAB_000e31de;
          puVar6 = puVar6 + 0xc;
        } while( true );
      }
      cVar10 = '\0';
LAB_000e31de:
      if (cVar10 == '\0' && (char)puVar8[3] == '\x01') {
        FUN_000e6f10("%s: library \'%s\' that was matched against called_from_lib suppression \'%s\' is unloaded\n"
                     ,DAT_0012f958,param_1[local_44 * 4 + 0x910],param_1[local_44 * 4 + 0x90f]);
                    /* WARNING: Subroutine does not return */
        FUN_000ed68c();
      }
      puVar8 = puVar8 + 4;
      local_44 = local_44 + 1;
    } while (local_44 < param_1[0x90e]);
  }
  if ((char)param_1[0x190f] != '\0') {
    puVar6 = local_38[0] + local_30 * 0xc;
    puVar7 = local_38[0];
    if (puVar6 == local_38[0]) goto LAB_000e324c;
    do {
      if ((*(char *)(puVar7 + 8) != '\0') && (piVar5 = (int *)puVar7[10], piVar5 != (int *)0x0)) {
LAB_000e3338:
        if ((char)piVar5[3] != '\0') {
          uVar4 = 0;
          DataMemoryBarrier(0x1b);
          if (param_1[0x101] != 0) {
            do {
              if ((param_1[uVar4 * 2 + 0x102] <= (uint)piVar5[1]) &&
                 ((uint)piVar5[1] < param_1[uVar4 * 2 + 0x103])) {
                DataMemoryBarrier(0x1b);
                if (param_1[0x101] != 0) {
                  uVar4 = 0;
                  goto LAB_000e3378;
                }
                break;
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 != param_1[0x101]);
          }
          goto LAB_000e338e;
        }
        goto LAB_000e33c2;
      }
LAB_000e322c:
      puVar7 = puVar7 + 0xc;
    } while (puVar7 != puVar6);
  }
  for (puVar7 = local_38[0]; puVar7 != local_38[0] + local_30 * 0xc; puVar7 = puVar7 + 0xc) {
    FUN_000de25c(puVar7);
  }
LAB_000e324c:
  FUN_000e5414(local_48,local_3c);
  FUN_000e3a54(param_1 + 0x902);
  return;
  while (uVar4 = uVar4 + 1, uVar4 != param_1[0x101]) {
LAB_000e3378:
    if ((param_1[uVar4 * 2 + 0x102] <= piVar5[2] - 1U) &&
       (piVar5[2] - 1U < param_1[uVar4 * 2 + 0x103])) goto LAB_000e33c2;
  }
LAB_000e338e:
  if (DAT_00189984 != 0) {
    FUN_000e6f10("Adding instrumented range %p-%p from library \'%s\'\n",piVar5[1],piVar5[2],*puVar7
                );
  }
  uVar4 = param_1[0x101];
  if (0x3ff < uVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_libignore.cc"
                 ,0x6f,
                 "((idx)) < (((sizeof(instrumented_code_ranges_)/sizeof((instrumented_code_ranges_)[0]))))"
                 ,0,uVar4,0,0x400,0);
  }
  param_1[uVar4 * 2 + 0x102] = piVar5[1];
  param_1[uVar4 * 2 + 0x103] = piVar5[2];
  DataMemoryBarrier(0x1b);
  param_1[0x101] = uVar4 + 1;
LAB_000e33c2:
  piVar5 = (int *)*piVar5;
  if (piVar5 == (int *)0x0) goto LAB_000e322c;
  goto LAB_000e3338;
}
