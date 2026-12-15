// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __asan_internal_strlen、FUN_00032f08、FUN_00032f70、style、file，使用字符串 "..."，并访问全局量 DAT_00041778，根据条件分支处理。
// 名称：FUN_00033010
// 地址：0x33010
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00033010(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined *puVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  char cVar11;
  undefined1 uVar12;

  pcVar4 = (char *)**(undefined4 **)(param_3 + 8);
  if (*pcVar4 != 'f') {
    return 0;
  }
  uVar8 = *(undefined4 *)(param_1 + 0x124);
  uVar9 = *(undefined4 *)(*param_4 + 8);
  piVar10 = *(int **)(*param_4 + 0xc);
  if (*piVar10 == 0x3c) {
    piVar7 = (int *)piVar10[3];
    piVar10 = (int *)piVar10[2];
  }
  else {
    piVar7 = (int *)0x0;
  }
  *(undefined4 *)(param_1 + 0x124) = 0xffffffff;
  bVar1 = pcVar4[1];
  if (bVar1 == 0x6c) {
    iVar2 = __asan_internal_strlen(&DAT_00041778);
    if (iVar2 != 0) {
      uVar12 = 0x28;
      iVar5 = *(int *)(param_1 + 0x100);
      puVar6 = &DAT_00041779;
      while( true ) {
        if (iVar5 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar5 = 0;
          iVar3 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar3 = iVar5 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar3;
        *(undefined1 *)(param_1 + iVar5) = uVar12;
        *(undefined1 *)(param_1 + 0x104) = uVar12;
        if (&DAT_00041778 + iVar2 == puVar6) break;
        uVar12 = *puVar6;
        iVar5 = iVar3;
        puVar6 = puVar6 + 1;
      }
    }
    FUN_00032f08(param_1,param_2,uVar9);
  }
  else {
    if (0x6c < bVar1) {
      if (bVar1 == 0x72) {
        iVar2 = *(int *)(param_1 + 0x100);
        if (iVar2 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x108))
                    (param_1,0xff,*(undefined4 *)(param_1 + 0x10c),*(code **)(param_1 + 0x108),
                     param_4);
          iVar5 = 1;
          iVar2 = 0;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar5 = iVar2 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar5;
        *(undefined1 *)(param_1 + iVar2) = 0x28;
        *(undefined1 *)(param_1 + 0x104) = 0x28;
        FUN_00032f70(param_1,param_2,piVar10);
        FUN_00032f08(param_1,param_2,uVar9);
        iVar2 = __asan_internal_strlen(&DAT_00041780);
        if (iVar2 != 0) {
          uVar12 = 0x2e;
          iVar5 = *(int *)(param_1 + 0x100);
          puVar6 = &DAT_00041781;
          while( true ) {
            if (iVar5 == 0xff) {
              *(undefined1 *)(param_1 + 0xff) = 0;
              (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
              iVar5 = 0;
              iVar3 = 1;
              *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
            }
            else {
              iVar3 = iVar5 + 1;
            }
            *(int *)(param_1 + 0x100) = iVar3;
            *(undefined1 *)(param_1 + iVar5) = uVar12;
            *(undefined1 *)(param_1 + 0x104) = uVar12;
            if (&DAT_00041780 + iVar2 == puVar6) break;
            uVar12 = *puVar6;
            iVar5 = iVar3;
            puVar6 = puVar6 + 1;
          }
          *(undefined4 *)(param_1 + 0x124) = uVar8;
          return 1;
        }
      }
      goto LAB_000331a0;
    }
    if ((bVar1 != 0x4c) && (bVar1 != 0x52)) goto LAB_000331a0;
    iVar2 = *(int *)(param_1 + 0x100);
    if (iVar2 == 0xff) {
      *(undefined1 *)(param_1 + 0xff) = 0;
      (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
      iVar5 = 1;
      iVar2 = 0;
      *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
    }
    else {
      iVar5 = iVar2 + 1;
    }
    *(int *)(param_1 + 0x100) = iVar5;
    *(undefined1 *)(param_1 + iVar2) = 0x28;
    *(undefined1 *)(param_1 + 0x104) = 0x28;
    FUN_00032f70(param_1,param_2,piVar10);
    FUN_00032f08(param_1,param_2,uVar9);
    iVar2 = __asan_internal_strlen("...");
    if (iVar2 != 0) {
      cVar11 = '.';
      iVar5 = *(int *)(param_1 + 0x100);
      pcVar4 = "..";
      while( true ) {
        if (iVar5 == 0xff) {
          *(undefined1 *)(param_1 + 0xff) = 0;
          (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
          iVar5 = 0;
          iVar3 = 1;
          *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
        }
        else {
          iVar3 = iVar5 + 1;
        }
        *(int *)(param_1 + 0x100) = iVar3;
        *(char *)(param_1 + iVar5) = cVar11;
        *(char *)(param_1 + 0x104) = cVar11;
        if (pcVar4 == "Print file locations in Visual Studio style (e.g:  file(10,42): ..." +
                      iVar2 + 0x40) break;
        cVar11 = *pcVar4;
        iVar5 = iVar3;
        pcVar4 = pcVar4 + 1;
      }
    }
    FUN_00032f08(param_1,param_2,uVar9);
    piVar10 = piVar7;
  }
  FUN_00032f70(param_1,param_2,piVar10);
  iVar2 = *(int *)(param_1 + 0x100);
  if (iVar2 == 0xff) {
    *(undefined1 *)(param_1 + 0xff) = 0;
    (**(code **)(param_1 + 0x108))(param_1,0xff,*(undefined4 *)(param_1 + 0x10c));
    iVar2 = 0;
    iVar5 = 1;
    *(int *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + 1;
  }
  else {
    iVar5 = iVar2 + 1;
  }
  *(int *)(param_1 + 0x100) = iVar5;
  *(undefined1 *)(param_1 + iVar2) = 0x29;
  *(undefined1 *)(param_1 + 0x104) = 0x29;
LAB_000331a0:
  *(undefined4 *)(param_1 + 0x124) = uVar8;
  return 1;
}
