// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __gnu_mcount_nc、DirectFBInit、DirectFBError、strcmp、fprintf，使用字符串 "DirectFBInit() failed"，并访问全局量 LAB_00010826，根据条件分支处理。
// 名称：FUN_00010780
// 地址：0x10780
// 组件：dfbg
// 反编译器：Ghidra 12.2

undefined4 FUN_00010780(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 *local_9c;
  int local_98;
  int local_94;
  int local_90;
  undefined4 local_8c;
  undefined4 local_88;
  char *local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;

  uVar8 = __gnu_mcount_nc();
  local_9c = (undefined4 *)((ulonglong)uVar8 >> 0x20);
  local_98 = (int)uVar8;
  iVar2 = DirectFBInit(&local_98,&local_9c);
  iVar3 = local_98;
  puVar1 = local_9c;
  if (iVar2 != 0) {
    DirectFBError("DirectFBInit() failed",iVar2);
    return 0xffffffff;
  }
  for (iVar2 = 1; iVar2 < iVar3; iVar2 = iVar2 + 1) {
    pcVar6 = (char *)puVar1[iVar2];
    if (*pcVar6 == '-') {
      iVar4 = strcmp(pcVar6,"-h");
      if ((iVar4 == 0) || (iVar4 = strcmp(pcVar6,"--help"), iVar4 == 0)) goto LAB_00010826;
      iVar4 = strcmp(pcVar6,"-v");
      if ((iVar4 == 0) || (iVar4 = strcmp(pcVar6,"--version"), iVar4 == 0)) {
        fprintf(stderr,"dfbg version %s\n","1.6.3");
        return 0xfffffffe;
      }
      iVar4 = strcmp(pcVar6,"-c");
      if ((iVar4 == 0) || (iVar4 = strcmp(pcVar6,"--color"), iVar4 == 0)) {
        DAT_00022078 = 1;
      }
      else {
        iVar4 = strcmp(pcVar6,"-t");
        if ((iVar4 == 0) || (iVar4 = strcmp(pcVar6,"--tile"), iVar4 == 0)) {
          DAT_0002207c = 1;
        }
        else {
          iVar4 = strcmp(pcVar6,"-p");
          if ((iVar4 == 0) || (iVar4 = strcmp(pcVar6,"--premultiplied"), iVar4 == 0)) {
            DAT_00022080 = 1;
          }
        }
      }
    }
    else {
      if (DAT_00022074 != (char *)0x0) goto LAB_00010826;
      DAT_00022074 = pcVar6;
    }
  }
  if (DAT_00022074 == (char *)0x0) {
LAB_00010826:
    FUN_00010bb4(*puVar1);
    return 0xfffffffe;
  }
  DirectFBSetOption("bg-none",0);
  DirectFBSetOption("no-cursor",0);
  iVar3 = DirectFBCreate(&DAT_00022084);
  if (iVar3 != 0) {
    DirectFBError("DirectFBCreate() failed");
    return 0xfffffffd;
  }
  iVar3 = (**(code **)(DAT_00022084 + 0x38))(DAT_00022084,0,&DAT_00022088);
  if (iVar3 != 0) {
    DirectFBError("IDirectFB::GetDisplayLayer() failed",iVar3);
    (**(code **)(DAT_00022084 + 0x10))();
    return 0xfffffffc;
  }
  iVar3 = (**(code **)(DAT_00022088 + 0x2c))(DAT_00022088,2);
  if (iVar3 != 0) {
    DirectFBError("IDirectFBDisplayLayer::SetCooperativeLevel() failed",iVar3);
    (**(code **)(DAT_00022088 + 0x10))();
    (**(code **)(DAT_00022084 + 0x10))();
    return 0xfffffffb;
  }
  if (DAT_00022078 == 0) {
    iVar3 = (**(code **)(DAT_00022084 + 0x4c))(DAT_00022084,DAT_00022074,&local_94);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(local_94 + 0x14))(local_94,&local_6c);
      if (iVar3 == 0) {
        local_6c = (char *)((uint)local_6c | 1);
        local_68 = 0x100000;
        if (DAT_00022080 != 0) {
          local_68 = 0x101000;
        }
        if (DAT_0002207c == 0) {
          iVar3 = (**(code **)(DAT_00022088 + 0x30))(DAT_00022088,&local_90);
          if (iVar3 != 0) {
            pcVar6 = "IDirectFBDisplayLayer::GetConfiguration() failed";
            goto LAB_00010976;
          }
          local_64 = local_8c;
          local_60 = local_88;
        }
        iVar3 = (**(code **)(DAT_00022084 + 0x24))(DAT_00022084,&local_6c,&local_90);
        if (iVar3 != 0) {
          pcVar6 = "IDirectFB::CreateSurface() failed";
          goto LAB_00010976;
        }
        iVar3 = (**(code **)(local_94 + 0x1c))(local_94,local_90,0);
        if (iVar3 == 0) {
          iVar3 = (**(code **)(DAT_00022088 + 0x74))(DAT_00022088,local_90);
          if (iVar3 != 0) {
            pcVar6 = "IDirectFBDisplayLayer::SetBackgroundImage() failed";
            goto LAB_000109d8;
          }
          if (DAT_0002207c == 0) {
            uVar7 = 2;
          }
          else {
            uVar7 = 3;
          }
          iVar3 = (**(code **)(DAT_00022088 + 0x70))(DAT_00022088,uVar7);
          if (iVar3 != 0) {
            pcVar6 = "IDirectFBDisplayLayer::SetBackgroundMode() failed";
            goto LAB_000109d8;
          }
        }
        else {
          pcVar6 = "IDirectFBImageProvider::RenderTo() failed";
LAB_000109d8:
          DirectFBError(pcVar6,iVar3);
        }
        (**(code **)(local_90 + 0x10))();
      }
      else {
        pcVar6 = "IDirectFBImageProvider::GetSurfaceDescription() failed";
LAB_00010976:
        DirectFBError(pcVar6,iVar3);
      }
      (**(code **)(local_94 + 0x10))();
      goto LAB_00010916;
    }
    pcVar6 = "IDirectFB::CreateImageProvider() failed";
  }
  else {
    if (*DAT_00022074 == '#') {
      DAT_00022074 = DAT_00022074 + 1;
    }
    uVar5 = strtoul(DAT_00022074,&local_6c,0x10);
    if (*local_6c != '\0') {
      fprintf(stderr,"Invalid characters in color string: \'%s\'\n",local_6c);
      goto LAB_00010916;
    }
    iVar3 = (**(code **)(DAT_00022088 + 0x78))
                      (DAT_00022088,(uVar5 & 0xffffff) >> 0x10,(uVar5 & 0xffff) >> 8,uVar5 & 0xff,
                       uVar5 >> 0x18);
    if (iVar3 == 0) {
      iVar3 = (**(code **)(DAT_00022088 + 0x70))(DAT_00022088,1);
      if (iVar3 == 0) goto LAB_00010916;
      pcVar6 = "IDirectFBDisplayLayer::SetBackgroundMode() failed";
    }
    else {
      pcVar6 = "IDirectFBDisplayLayer::SetBackgroundColor() failed";
    }
  }
  DirectFBError(pcVar6,iVar3);
LAB_00010916:
  (**(code **)(DAT_00022088 + 0x10))();
  (**(code **)(DAT_00022084 + 0x10))();
  return 0;
}
