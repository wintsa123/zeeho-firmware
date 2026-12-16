// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __gnu_mcount_nc、DirectFBInit、direct_messages_derror、strcmp、FUN_00010c5c，使用字符串 "Tools/Input: DirectFBInit() failed! "，并访问全局量 LAB_00010904，根据条件分支处理。
// 名称：FUN_000108d8
// 地址：0x108d8
// 组件：dfbinput
// 反编译器：Ghidra 12.2

int FUN_000108d8(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *param3;
  char *param4;
  char *param5;
  char *pcVar6;
  uint *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined4 *local_54;
  int aiStack_50 [2];
  undefined1 auStack_48 [12];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;

  uVar10 = __gnu_mcount_nc();
  local_54 = (undefined4 *)((ulonglong)uVar10 >> 0x20);
  aiStack_50[0] = (int)uVar10;
  iVar2 = DirectFBInit(aiStack_50,&local_54);
  iVar3 = aiStack_50[0];
  puVar1 = local_54;
  if (iVar2 != 0) {
    if (-1 < *direct_config << 0x1c) {
      direct_messages_derror(iVar2,"Tools/Input: DirectFBInit() failed!\n");
    }
    goto LAB_00010904;
  }
  for (iVar8 = 1; iVar8 < iVar3; iVar8 = iVar8 + 1) {
    pcVar6 = (char *)puVar1[iVar8];
    iVar4 = strcmp(pcVar6,"-h");
    if ((iVar4 == 0) || (iVar4 = strcmp(pcVar6,"--help"), iVar4 == 0)) {
LAB_00010964:
      FUN_00010c5c(*puVar1);
      goto LAB_00010904;
    }
    iVar4 = strcmp(pcVar6,"-v");
    if ((iVar4 == 0) || (iVar4 = strcmp(pcVar6,"--version"), iVar4 == 0)) {
      fprintf(stderr,"dfbinput version %s\n","1.6.3");
      goto LAB_00010904;
    }
    puVar9 = &DAT_00012264;
    iVar4 = 0;
    while ((iVar5 = strcmp(pcVar6,(char *)*puVar9), iVar5 != 0 &&
           (iVar5 = strcmp(pcVar6,(char *)puVar9[1]), iVar5 != 0))) {
      iVar4 = iVar4 + 1;
      puVar9 = puVar9 + 9;
      if (iVar4 == 3) goto LAB_00010964;
    }
    if ((code *)(&DAT_00012280)[iVar4 * 9] != (code *)0x0) {
      iVar8 = iVar8 + 1;
      if (iVar3 == iVar8) goto LAB_00010964;
      iVar5 = (*(code *)(&DAT_00012280)[iVar4 * 9])(&DAT_00012264 + iVar4 * 9,puVar1[iVar8]);
      if (iVar5 == 0) goto LAB_00010904;
    }
    puVar7 = (uint *)(&DAT_00012278)[iVar4 * 9];
    if (puVar7 != (uint *)0x0) {
      *puVar7 = *puVar7 | (&DAT_0001227c)[iVar4 * 9];
    }
  }
  iVar3 = DirectFBCreate(&DAT_000240cc);
  if (iVar3 == 0) {
    iVar3 = (**(code **)(DAT_000240cc + 0x40))(DAT_000240cc,DAT_000240d4,&DAT_000240d0);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(DAT_000240d0 + 0x18))(DAT_000240d0,&DAT_000240d8);
      if (iVar3 == 0) {
        if (DAT_00024140 != 0) {
          dfb_input_device_at(DAT_000240d4);
          iVar3 = CoreInputDevice_ReloadKeymap();
          if (iVar3 != 0) {
            if (-1 < *direct_config << 0x1c) {
              direct_messages_derror(iVar3,"Tools/Input: Reloading the keymap failed!\n");
            }
            iVar2 = iVar3;
            goto LAB_00010904;
          }
        }
        if (DAT_00024144 != 0) {
          putchar(10);
          for (iVar3 = DAT_000240e0; iVar3 <= DAT_000240e4; iVar3 = iVar3 + 1) {
            iVar2 = (**(code **)(DAT_000240d0 + 0x1c))(DAT_000240d0,iVar3,auStack_48);
            if (iVar2 != 0) {
              if (-1 < *direct_config << 0x1c) {
                direct_messages_derror
                          (iVar2,"Tools/Input: IDirectFBInputDevice::GetKeymapEntry( %d ) failed!\n"
                           ,iVar3);
              }
              goto LAB_00010904;
            }
            pcVar6 = (char *)FUN_00010d30(local_3c);
            param3 = (char *)FUN_00010d30(local_38);
            param4 = (char *)FUN_00010d30(local_34);
            param5 = (char *)FUN_00010d30(local_30);
            printf("%3d:  %-16s  %-16s  %-16s  %-16s\n",iVar3,pcVar6,param3,param4,param5);
          }
          iVar2 = 0;
          putchar(10);
        }
        goto LAB_00010904;
      }
      if (-1 < *direct_config << 0x1c) {
        pcVar6 = "Tools/Input: IDirectFBInputDevice::GetDescription() failed!\n";
        goto LAB_00010946;
      }
    }
    else if (iVar3 == 0x192fa3bc) {
      fputs("\nUnknown device id, check \'dfbinfo\' for valid values.\n\n",stderr);
    }
    else if (-1 < *direct_config << 0x1c) {
      pcVar6 = "Tools/Input: IDirectFB::GetInputDevice() failed!\n";
      goto LAB_00010946;
    }
  }
  else if (-1 < *direct_config << 0x1c) {
    pcVar6 = "Tools/Input: DirectFBCreate() failed!\n";
LAB_00010946:
    direct_messages_derror(iVar3,pcVar6);
  }
  iVar2 = iVar3;
LAB_00010904:
  if (DAT_000240d0 != 0) {
    (**(code **)(DAT_000240d0 + 0x10))();
  }
  if (DAT_000240cc != 0) {
    (**(code **)(DAT_000240cc + 0x10))();
  }
  return iVar2;
}
