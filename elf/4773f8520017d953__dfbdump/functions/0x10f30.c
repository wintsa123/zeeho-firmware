// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __gnu_mcount_nc、malloc、setvbuf、DirectFBInit、strcmp，使用字符串 "-h"，并访问全局量 LAB_0001101c，根据条件分支处理。
// 名称：FUN_00010f30
// 地址：0x10f30
// 组件：dfbdump
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00010f30(void)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  long param3;
  long param2;
  undefined8 uVar8;
  undefined4 *local_34;
  int local_30 [3];

  uVar8 = __gnu_mcount_nc();
  local_34 = (undefined4 *)((ulonglong)uVar8 >> 0x20);
  local_30[0] = (int)uVar8;
  pcVar2 = malloc(0x100000);
  setvbuf(stdout,pcVar2,0,0x100000);
  iVar3 = DirectFBInit(local_30,&local_34);
  iVar5 = local_30[0];
  puVar1 = local_34;
  if (iVar3 == 0) {
    for (iVar3 = 1; iVar3 < iVar5; iVar3 = iVar3 + 1) {
      pcVar2 = (char *)puVar1[iVar3];
      iVar7 = strcmp(pcVar2,"-h");
      if ((iVar7 == 0) || (iVar7 = strcmp(pcVar2,"--help"), iVar7 == 0)) {
LAB_0001101c:
        FUN_00011560(*puVar1);
        return 0xfffffffe;
      }
      iVar7 = strcmp(pcVar2,"-v");
      if ((iVar7 == 0) || (iVar7 = strcmp(pcVar2,"--version"), iVar7 == 0)) {
        fprintf(stderr,"dfbdump version %s\n","1.6.3");
        return 0xfffffffe;
      }
      iVar7 = strcmp(pcVar2,"-l");
      if ((iVar7 == 0) || (iVar7 = strcmp(pcVar2,"--loop"), iVar7 == 0)) {
        DAT_000240ec = '\x01';
      }
      else {
        iVar7 = strcmp(pcVar2,"-s");
        if ((iVar7 != 0) && (iVar7 = strcmp(pcVar2,"--shm"), iVar7 != 0)) {
          iVar7 = strcmp(pcVar2,"-p");
          if ((iVar7 == 0) || (iVar7 = strcmp(pcVar2,"--pools"), iVar7 == 0)) {
            DAT_000240ed = '\x01';
          }
          else {
            iVar7 = strcmp(pcVar2,"-a");
            if ((iVar7 == 0) || (iVar7 = strcmp(pcVar2,"--allocs"), iVar7 == 0)) {
              DAT_000240ee = '\x01';
            }
            else {
              iVar7 = strcmp(pcVar2,"-dl");
              if ((iVar7 == 0) || (iVar7 = strcmp(pcVar2,"--dumplayer"), iVar7 == 0)) {
                DAT_000240e4 = 0xffffffff;
              }
              else {
                iVar7 = strcmp(pcVar2,"-ds");
                if ((iVar7 != 0) && (iVar7 = strcmp(pcVar2,"--dumpsurface"), iVar7 != 0))
                goto LAB_0001101c;
                DAT_000240e8 = 0xffffffff;
              }
            }
          }
        }
      }
    }
    iVar5 = DirectFBCreate(&DAT_000240f0);
    if (iVar5 == 0) {
      while( true ) {
        uVar8 = direct_clock_get_millis();
        uVar4 = FUN_000123f8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),1000,0);
        uVar6 = FUN_00012148(uVar4,0x3c);
        FUN_000123dc(uVar4,0x3c);
        iVar3 = FUN_00012148(uVar6,0x3c);
        FUN_000123dc(uVar6,0x3c);
        iVar5 = iVar3 / 0x18;
        if (iVar5 == 0) {
          printf("\nDirectFB uptime: %02ld:%02ld:%02ld\n",iVar3 % 0x18,param2,param3);
        }
        else {
          if (iVar5 == 1) {
            pcVar2 = "\nDirectFB uptime: %ld day, %02ld:%02ld:%02ld\n";
          }
          else {
            pcVar2 = "\nDirectFB uptime: %ld days, %02ld:%02ld:%02ld\n";
          }
          printf(pcVar2,iVar5,iVar3 % 0x18,param2,param3);
        }
        puts(
            "\n-----------------------------[ Surfaces ]--------------------------------------------"
            );
        puts("Reference   FID  . Refs  Width Height  Format     ID     Video   System  Capabilities"
            );
        puts("-------------------------------------------------------------------------------------"
            );
        dfb_core_enum_surfaces(0,0x11a0f,&DAT_000240f4);
        puts("                                                       ------   ------");
        printf("                                                      %6dk  %6dk   -> %dk total\n",
               _DAT_000240f4 >> 10,_DAT_000240f8 + DAT_000240fc >> 10,
               _DAT_000240f4 + _DAT_000240f8 + DAT_000240fc >> 10);
        fflush(stdout);
        dfb_layers_enumerate(&LAB_00011bbc_1,0);
        fflush(stdout);
        if (DAT_000240ed != '\0') {
          putchar(10);
          putchar(10);
          puts(
              "-------------------------------------[ Surface Buffer Pools ]------------------------------------"
              );
          puts(
              "Name                 Priority   Used/Capacity S I/E Resource Type Support     CPU GPU Layer 0 - 2"
              );
          puts(
              "-------------------------------------------------------------------------------------------------"
              );
          dfb_surface_pools_enumerate(&LAB_000113b4_1,0);
          fflush(stdout);
        }
        if (DAT_000240ee != '\0') {
          putchar(10);
          dfb_surface_pools_enumerate(&LAB_00011908_1,0);
          fflush(stdout);
        }
        putchar(10);
        if (DAT_000240ec == '\0') break;
        direct_thread_sleep(2000000,0);
        _DAT_000240f4 = 0;
        _DAT_000240f8 = 0;
        DAT_000240fc = 0;
      }
      uVar4 = 0;
      if (DAT_000240f0 != 0) {
        (**(code **)(DAT_000240f0 + 0x10))();
        uVar4 = 0;
      }
    }
    else {
      DirectFBError("DirectFBCreate",iVar5);
      uVar4 = 0xfffffffd;
    }
  }
  else {
    DirectFBError("DirectFBInit");
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
