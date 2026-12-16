// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __gnu_mcount_nc、DirectFBInit、strcmp、FUN_00010cac、fprintf，使用字符串 "-h"，并访问全局量 LAB_00010936，根据条件分支处理。
// 名称：FUN_000108c0
// 地址：0x108c0
// 组件：dfbdumpinput
// 反编译器：Ghidra 12.2

int FUN_000108c0(void)

{
  longlong param1;
  FILE *__stream;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  size_t __n;
  uint *puVar7;
  int iVar8;
  undefined8 uVar9;
  undefined1 auStack_28c [128];
  int iStack_208;
  undefined1 auStack_204 [4];
  int local_200;
  int local_1f8;
  int local_1f4;
  int local_1f0;
  undefined1 auStack_1ec [8];
  undefined1 auStack_1e4 [12];
  int local_1d8;
  undefined1 auStack_1d4 [4];
  int local_1d0;
  int local_1cc;
  int local_1c4;
  int local_1c0;

  uVar9 = __gnu_mcount_nc();
  puVar5 = (undefined4 *)((ulonglong)uVar9 >> 0x20);
  iStack_208 = (int)uVar9;
  iVar1 = DirectFBInit(&iStack_208,auStack_28c + 0x80);
  iVar4 = iStack_208;
  if (iVar1 == 0) {
    for (iVar8 = 1; iVar8 < iVar4; iVar8 = iVar8 + 1) {
      pcVar6 = (char *)puVar5[iVar8];
      iVar2 = strcmp(pcVar6,"-h");
      if ((iVar2 == 0) || (iVar2 = strcmp(pcVar6,"--help"), iVar2 == 0)) {
LAB_00010936:
        FUN_00010cac(*puVar5);
        goto LAB_00010960;
      }
      iVar2 = strcmp(pcVar6,"-v");
      if ((iVar2 == 0) || (iVar2 = strcmp(pcVar6,"--version"), iVar2 == 0)) {
        fprintf(stderr,"dfbinput version %s\n","1.6.3");
        goto LAB_00010960;
      }
      iVar3 = strcmp(pcVar6,"-32");
      iVar2 = 0;
      if (iVar3 != 0) {
        iVar3 = strcmp(pcVar6,"--convert-to-32bit");
        iVar2 = 0;
        if (iVar3 != 0) {
          iVar2 = strcmp(pcVar6,"-s");
          if ((iVar2 != 0) && (iVar2 = strcmp(pcVar6,"--spooky-output"), iVar2 != 0))
          goto LAB_00010936;
          iVar2 = 1;
        }
      }
      if (*(code **)(&DAT_000112f8 + iVar2 * 0x24) != (code *)0x0) {
        iVar8 = iVar8 + 1;
        if (iVar4 == iVar8) goto LAB_00010936;
        iVar3 = (**(code **)(&DAT_000112f8 + iVar2 * 0x24))
                          (&PTR_DAT_000112dc + iVar2 * 9,puVar5[iVar8]);
        if (iVar3 == 0) goto LAB_00010960;
      }
      puVar7 = *(uint **)(&UNK_000112f0 + iVar2 * 0x24);
      if (puVar7 != (uint *)0x0) {
        *puVar7 = *puVar7 | *(uint *)(&UNK_000112f4 + iVar2 * 0x24);
      }
    }
    iVar1 = DirectFBCreate(&DAT_00022084);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(DAT_00022084 + 0x48))(DAT_00022084,7,1,&DAT_00022088);
      if (iVar1 == 0) {
        do {
          (**(code **)(DAT_00022088 + 0x18))();
LAB_000109fe:
          while (iVar4 = (**(code **)(DAT_00022088 + 0x20))(DAT_00022088,auStack_204), iVar4 == 0) {
            if ((DAT_0002208c != 0) &&
               (param1 = ((longlong)local_1f4 * 1000 + (longlong)(local_1f0 / 1000)) -
                         ((longlong)DAT_0002208c * 1000 + (longlong)(DAT_00022090 / 1000)),
               (int)(uint)((int)param1 == 0) <= (int)((ulonglong)param1 >> 0x20))) {
              printf("p %lld\n",param1);
            }
            iVar4 = local_200;
            DAT_0002208c = local_1f4;
            DAT_00022090 = local_1f0;
            if ((local_200 == 5) && (local_1f8 << 0x1e < 0)) {
              local_1cc = FUN_00010d58((local_1cc - local_1c4) * 0xffff,local_1c0 - local_1c4);
              local_1c4 = 0;
              local_1c0 = 0xffff;
            }
            __stream = stdout;
            if (DAT_00022094 == 0) {
              if (DAT_00022098 == 0) {
                iVar4 = fileno(stdout);
                __n = 0xec;
              }
              else {
                memcpy(auStack_1d4,auStack_1ec,0xec);
                memcpy(auStack_1ec,auStack_1e4,0xec);
                iVar4 = fileno(__stream);
                __n = 0xe4;
              }
              write(iVar4,auStack_204,__n);
            }
            else {
              iVar1 = local_1d8;
              if (iVar4 == 4) {
                pcVar6 = "b-%d\n";
                goto LAB_00010a9c;
              }
              if (iVar4 == 5) goto LAB_00010ab8;
              if (iVar4 == 3) {
                pcVar6 = "b+%d\n";
                goto LAB_00010a9c;
              }
            }
          }
        } while( true );
      }
      if (*direct_config << 0x1c < 0) goto LAB_00010960;
      pcVar6 = "Tools/DumpInput: IDirectFB::CreateInputEventBuffer() failed!\n";
    }
    else {
      if (*direct_config << 0x1c < 0) goto LAB_00010960;
      pcVar6 = "Tools/DumpInput: DirectFBCreate() failed!\n";
    }
  }
  else {
    if (*direct_config << 0x1c < 0) goto LAB_00010960;
    pcVar6 = "Tools/DumpInput: DirectFBInit() failed!\n";
  }
  direct_messages_derror(iVar1,pcVar6);
LAB_00010960:
  if (DAT_00022088 != 0) {
    (**(code **)(DAT_00022088 + 0x10))();
  }
  if (DAT_00022084 != 0) {
    (**(code **)(DAT_00022084 + 0x10))();
  }
  return iVar1;
LAB_00010ab8:
  if (local_1f8 << 0x1e < 0) {
    if (local_1d0 == 0) {
      printf("mx %d\n",local_1cc);
    }
    if (local_1d0 == 1) {
      printf("my %d\n",local_1cc);
    }
    if (local_1d0 == 2) {
      pcVar6 = "mz %d\n";
      iVar1 = local_1cc;
LAB_00010a9c:
      printf(pcVar6,iVar1);
    }
  }
  goto LAB_000109fe;
}
