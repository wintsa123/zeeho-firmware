// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 strrchr、strcmp、FUN_0001524a、puts、strcasecmp，使用字符串 "-test"，并访问全局量 DAT_0002a130，按多分支选择处理路径。
// 名称：FUN_00015270
// 地址：0x15270
// 组件：dns-sd
// 反编译器：Ghidra 12.2

int FUN_00015270(int param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *local_4e8;
  int local_4e4;
  char acStack_4e0 [1024];
  undefined4 local_e0;
  uint local_dc [3];
  undefined4 local_d0;
  char acStack_cc [12];
  undefined2 local_c0;
  undefined2 local_bc;
  undefined2 local_b8;
  undefined2 local_b4;
  undefined2 local_b0;
  undefined2 local_ac;
  undefined2 local_a8;
  int local_a4;
  undefined1 auStack_a0 [80];
  undefined2 local_50;
  short local_4e;
  __pid_t local_4c;
  __pid_t local_48;
  int local_44;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  char *local_38;
  int local_34;
  uint local_30;
  char *local_2c;
  int local_28;
  uint local_24;
  char *local_20;
  int local_1c;

  local_24 = 0;
  local_28 = 0;
  local_2c = strrchr((char *)*param_2,0x2f);
  local_2c = local_2c + 1;
  local_4e8 = param_2;
  local_4e4 = param_1;
  if (local_2c == (char *)0x1) {
    local_2c = (char *)*param_2;
  }
  do {
    if (local_4e4 < 2) break;
    local_34 = local_4e4;
    if ((1 < local_4e4) && (iVar5 = strcmp((char *)local_4e8[1],"-test"), iVar5 == 0)) {
      iVar5 = FUN_0001524a();
      return iVar5;
    }
    if ((1 < local_4e4) && (iVar5 = strcmp((char *)local_4e8[1],"-lo"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      DAT_0002a130 = 0xffffffff;
      puts("Using LocalOnly");
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-p2p"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      DAT_0002a130 = 0xfffffffd;
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-ble"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      DAT_0002a130 = 0xfffffffc;
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-includep2p"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      local_24 = local_24 | 0x20000;
      puts("Setting kDNSServiceFlagsIncludeP2P");
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-includeAWDL"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      local_24 = local_24 | 0x100000;
      puts("Setting kDNSServiceFlagsIncludeAWDL");
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-intermediates"), iVar5 == 0))
    {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      local_24 = local_24 | 0x1000;
      puts("Setting kDNSServiceFlagsReturnIntermediates");
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-tc"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      local_24 = local_24 | 0x80000;
      puts("Setting kDNSServiceFlagsBackgroundTrafficClass");
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-t1"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      local_24 = local_24 | 0x2000000;
      puts("Setting kDNSServiceFlagsThresholdOne");
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-tFinder"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      local_24 = local_24 | 0x4000000;
      puts("Setting kDNSServiceFlagsThresholdFinder");
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-wo"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      local_24 = local_24 | 0x1000000;
      puts("Setting kDNSServiceFlagsWakeOnlyService");
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-ku"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      local_24 = local_24 | 0x800;
      puts("Setting kDNSServiceFlagsKnownUnique");
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-unicastResponse"), iVar5 == 0)
       ) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      local_24 = local_24 | 0x400000;
      puts("Setting kDNSServiceFlagsUnicastResponse");
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-timeout"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      local_24 = local_24 | 0x10000;
      puts("Setting kDNSServiceFlagsTimeout");
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-autoTrigger"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      local_24 = local_24 | 1;
      puts("Setting kDNSServiceFlagsAutoTrigger");
    }
    if ((1 < local_4e4) && (iVar5 = strcasecmp((char *)local_4e8[1],"-optional"), iVar5 == 0)) {
      local_4e4 = local_4e4 + -1;
      local_4e8 = local_4e8 + 1;
      local_28 = 1;
      puts("Setting DNSSEC optional flag");
    }
    if ((2 < local_4e4) && (iVar5 = strcmp((char *)local_4e8[1],"-i"), iVar5 == 0)) {
      DAT_0002a130 = if_nametoindex((char *)local_4e8[2]);
      if (DAT_0002a130 == 0) {
        DAT_0002a130 = atoi((char *)local_4e8[2]);
      }
      if (DAT_0002a130 == 0) {
        fprintf(stderr,"Unknown interface %s\n",(char *)local_4e8[2]);
        goto LAB_00016a14;
      }
      local_4e4 = local_4e4 + -2;
      local_4e8 = local_4e8 + 2;
    }
  } while (local_4e4 != local_34);
  if ((local_4e4 < 2) ||
     (DAT_0002a12c = FUN_0001464a(local_4e4,local_4e8,"ABCDEFHILMNPQRSTUVZhlqXGg",&local_a4),
     DAT_0002a12c == -1)) {
LAB_00016a14:
    if (DAT_0002a12c == 0x48) {
      FUN_00012042(local_2c,1);
    }
    else {
      FUN_00012042(local_2c,0);
    }
    iVar5 = 0;
  }
  else {
    if (DAT_0002a130 != 0) {
      printf("Using interface %d\n",DAT_0002a130);
    }
    uVar2 = DAT_0002a130;
    switch(DAT_0002a12c) {
    case 0x41:
    case 0x4e:
    case 0x55:
      local_a8 = 0x3412;
      puts("Registering Service Test._testupdate._tcp.local.");
      local_1c = DNSServiceRegister(&DAT_0002a134,0,DAT_0002a130,&DAT_000194c0,"_testupdate._tcp.",
                                    &DAT_00017b70,0,local_a8,0x28,&DAT_00019820,0x12fe7,0);
      break;
    case 0x42:
      if (local_a4 < local_4e4) {
        local_38 = (char *)local_4e8[local_a4];
      }
      else {
        local_38 = &DAT_00017b70;
      }
      if (local_a4 + 1 < local_4e4) {
        local_20 = (char *)local_4e8[local_a4 + 1];
      }
      else {
        local_20 = "";
      }
      local_38 = (char *)FUN_00014c9a(auStack_a0,local_38);
      if ((*local_20 == '.') && (local_20[1] == '\0')) {
        *local_20 = '\0';
      }
      if (*local_20 == '\0') {
        pcVar4 = "";
      }
      else {
        pcVar4 = ".";
      }
      printf("Browsing for %s%s%s\n",local_38,pcVar4,local_20);
      local_1c = DNSServiceBrowse(&DAT_0002a134,local_24,DAT_0002a130,local_38,local_20,0x12af5,0);
      break;
    case 0x43:
    case 0x44:
    case 0x51:
    case 0x71:
      uVar2 = local_24 | 0x1000;
      if (DAT_0002a12c == 0x71) {
        uVar2 = local_24 | 0x9000;
      }
      local_24 = uVar2;
      if (local_4e4 <= local_a4) goto LAB_00016a14;
      if (local_a4 + 1 < local_4e4) {
        local_4e = FUN_000111b6(local_4e8[local_a4 + 1]);
      }
      else {
        local_4e = 1;
      }
      if (local_a4 + 2 < local_4e4) {
        local_50 = FUN_00011184(local_4e8[local_a4 + 2]);
      }
      else {
        local_50 = 1;
      }
      if ((local_4e == 0x10) || (local_4e == 0xc)) {
        local_24 = local_24 | 0x100;
      }
      if (DAT_0002a12c == 0x44) {
        if (local_28 == 0) {
          local_24 = local_24 | 0x208000;
        }
        else {
          local_24 = local_24 | 0x808000;
        }
      }
      local_1c = DNSServiceQueryRecord
                           (&DAT_0002a134,local_24,DAT_0002a130,local_4e8[local_a4],local_4e,
                            local_50,0x135bd,0);
      break;
    case 0x45:
      puts("Looking for recommended registration domains:");
      local_1c = DNSServiceEnumerateDomains(&DAT_0002a134,0x80,DAT_0002a130,0x12465,0);
      break;
    case 0x46:
      puts("Looking for recommended browsing domains:");
      local_1c = DNSServiceEnumerateDomains(&DAT_0002a134,0x40,DAT_0002a130,0x12465,0);
      break;
    case 0x47:
    case 0x67:
      uVar1 = local_24 | 0x1000;
      if (DAT_0002a12c == 0x67) {
        if (local_28 == 0) {
          uVar1 = local_24 | 0x209000;
        }
        else {
          uVar1 = local_24 | 0x809000;
        }
      }
      local_24 = uVar1;
      if (local_4e4 != local_a4 + 2) goto LAB_00016a14;
      uVar3 = FUN_00011e6c(local_4e8[local_a4]);
      local_1c = DNSServiceGetAddrInfo
                           (&DAT_0002a134,local_24,uVar2,uVar3,local_4e8[local_a4 + 1],0x13f11,0);
      break;
    default:
      goto LAB_00016a14;
    case 0x49:
      local_4c = getpid();
      local_b4 = CONCAT11((char)local_4c,(char)((uint)local_4c >> 8));
      puts("Registering Service Test._testtxt._tcp.local.");
      local_1c = DNSServiceRegister(&DAT_0002a134,0,DAT_0002a130,&DAT_000194c0,"_testtxt._tcp.",
                                    &DAT_00017b70,0,local_b4,0,0,0x12fe7,0);
      if (local_1c == 0) {
        local_1c = DNSServiceUpdateRecord(DAT_0002a134,0,0,10,"\tTest Data",0);
      }
      break;
    case 0x4c:
    case 0x6c:
      if (local_4e4 <= local_a4 + 1) goto LAB_00016a14;
      if (local_a4 + 1 < local_4e4) {
        local_38 = (char *)local_4e8[local_a4 + 1];
      }
      else {
        local_38 = &DAT_00017b70;
      }
      if (local_a4 + 2 < local_4e4) {
        local_20 = (char *)local_4e8[local_a4 + 2];
      }
      else {
        local_20 = "local";
      }
      local_38 = (char *)FUN_00014c9a(auStack_a0,local_38);
      if ((*local_20 == '.') && (local_20[1] == '\0')) {
        local_20 = "local";
      }
      printf("Lookup %s.%s.%s\n",(char *)local_4e8[local_a4],local_38,local_20);
      if (DAT_0002a12c == 0x6c) {
        local_24 = local_24 | 0x40000;
      }
      local_1c = DNSServiceResolve(&DAT_0002a134,local_24,DAT_0002a130,local_4e8[local_a4],local_38,
                                   local_20,0x12c91,0);
      break;
    case 0x4d:
      local_48 = getpid();
      local_b0 = CONCAT11((char)local_48,(char)((uint)local_48 >> 8));
      puts("Registering Service Test._testdualtxt._tcp.local.");
      local_1c = DNSServiceRegister(&DAT_0002a134,local_24,DAT_0002a130,&DAT_000194c0,
                                    "_testdualtxt._tcp.",&DAT_00017b70,0,local_b0,0x28,&DAT_0001984c
                                    ,0x12fe7,0);
      if (local_1c == 0) {
        local_1c = DNSServiceAddRecord(DAT_0002a134,&DAT_0002a150,local_24,0x10,0x28,&DAT_00019878,0
                                      );
      }
      break;
    case 0x50:
      if (local_4e4 <= local_a4 + 5) goto LAB_00016a14;
      local_1c = DNSServiceCreateConnection(&DAT_0002a138);
      if (local_1c != 0) {
        fprintf(stderr,"DNSServiceCreateConnection returned %d\n",local_1c);
        return local_1c;
      }
      local_1c = FUN_00014786(DAT_0002a138,local_4e8[local_a4 + 4],local_4e8[local_a4 + 5],local_24)
      ;
      if (local_1c == 0) {
        uVar6 = local_4e8[local_a4];
        uVar3 = FUN_00014c9a(auStack_a0,local_4e8[local_a4 + 1]);
        local_1c = FUN_00014868(&DAT_0002a134,uVar6,uVar3,local_4e8[local_a4 + 2],
                                local_4e8[local_a4 + 4],local_4e8[local_a4 + 3],
                                local_4e4 - (local_a4 + 6),local_4e8 + local_a4 + 6,local_24);
      }
      break;
    case 0x52:
      if (local_4e4 <= local_a4 + 3) goto LAB_00016a14;
      if (local_a4 + 1 < local_4e4) {
        local_38 = (char *)local_4e8[local_a4 + 1];
      }
      else {
        local_38 = &DAT_00017b70;
      }
      if (local_a4 + 2 < local_4e4) {
        local_20 = (char *)local_4e8[local_a4 + 2];
      }
      else {
        local_20 = "";
      }
      local_38 = (char *)FUN_00014c9a(auStack_a0,local_38);
      if ((*local_20 == '.') && (local_20[1] == '\0')) {
        *local_20 = '\0';
      }
      local_1c = FUN_00014868(&DAT_0002a134,local_4e8[local_a4],local_38,local_20,0,
                              local_4e8[local_a4 + 3],local_4e4 - (local_a4 + 4),
                              local_4e8 + local_a4 + 4,local_24);
      break;
    case 0x53:
      local_c0 = 0x4523;
      local_d0 = 0x61702f0f;
      builtin_strncpy(acStack_cc,"th=test.html",0xc);
      local_dc[1] = 0x34333231;
      local_1c = DNSServiceCreateConnection(&DAT_0002a134);
      if (local_1c != 0) {
        fprintf(stderr,"DNSServiceCreateConnection failed %ld\n",local_1c);
        return -1;
      }
      DAT_0002a13c = DAT_0002a134;
      local_1c = DNSServiceBrowse(&DAT_0002a13c,0x4000,DAT_0002a130,"_http._tcp",&DAT_00017b70,
                                  0x12af5,0);
      if (local_1c != 0) {
        fprintf(stderr,"DNSServiceBrowse _http._tcp failed %ld\n",local_1c);
        return -1;
      }
      DAT_0002a140 = DAT_0002a134;
      local_1c = DNSServiceBrowse(&DAT_0002a140,0x4000,DAT_0002a130,"_ftp._tcp",&DAT_00017b70,
                                  0x12af5,0);
      if (local_1c != 0) {
        fprintf(stderr,"DNSServiceBrowse _ftp._tcp failed %ld\n",local_1c);
        return -1;
      }
      DAT_0002a144 = DAT_0002a134;
      local_1c = DNSServiceRegister(&DAT_0002a144,0x4000,DAT_0002a130,
                                    "kDNSServiceFlagsShareConnection","_http._tcp","local",0,
                                    local_c0,0,0,0x12fe7,0);
      if (local_1c != 0) {
        fprintf(stderr,"SharedConnection DNSServiceRegister failed %ld\n",local_1c);
        return -1;
      }
      local_1c = DNSServiceUpdateRecord(DAT_0002a144,0,0,0x10,&local_d0,0);
      if (local_1c != 0) {
        fprintf(stderr,"SharedConnection DNSServiceUpdateRecord failed %ld\n",local_1c);
        return -1;
      }
      local_1c = DNSServiceAddRecord(DAT_0002a144,local_dc + 2,0,10,4,local_dc + 1,0);
      if (local_1c != 0) {
        fprintf(stderr,"SharedConnection DNSServiceAddRecord failed %ld\n",local_1c);
        return -1;
      }
      local_1c = DNSServiceRemoveRecord(DAT_0002a144,local_dc[2],0);
      if (local_1c != 0) {
        fprintf(stderr,"SharedConnection DNSServiceRemoveRecord failed %ld\n",local_1c);
        return -1;
      }
      break;
    case 0x54:
      local_ac = 0x4523;
      for (local_30 = 0; local_30 < 0x400; local_30 = local_30 + 1) {
        if ((local_30 & 0x1f) == 0) {
          acStack_4e0[local_30] = '\x1f';
        }
        else {
          acStack_4e0[local_30] = (char)(local_30 >> 5) + 'A';
        }
      }
      puts("Registering Service Test._testlargetxt._tcp.local.");
      local_1c = DNSServiceRegister(&DAT_0002a134,0,DAT_0002a130,&DAT_000194c0,"_testlargetxt._tcp."
                                    ,&DAT_00017b70,0,local_ac,0x400,acStack_4e0,0x12fe7,0);
      break;
    case 0x56:
      local_e0 = 4;
      local_1c = DNSServiceGetProperty("DaemonVersion",local_dc,&local_e0);
      if (local_1c == 0) {
        printf("Currently running daemon (system service) is version %d.%d.%d\n",local_dc[0] / 10000
               ,(local_dc[0] / 100) % 100,local_dc[0] % 100);
      }
      else {
        fprintf(stderr,"DNSServiceGetProperty failed %ld\n",local_1c);
      }
                    /* WARNING: Subroutine does not return */
      exit(0);
    case 0x58:
      if (local_4e4 == local_a4) {
        local_1c = DNSServiceNATPortMappingCreate(&DAT_0002a134,0,0,0,0,0,0,0x13d99,0);
      }
      else {
        if ((local_4e4 <= local_a4 + 1) || (iVar5 = atoi((char *)local_4e8[local_a4]), iVar5 != 0))
        goto LAB_00016a14;
        local_3c = FUN_00011e6c(local_4e8[local_a4]);
        iVar5 = atoi((char *)local_4e8[local_a4 + 1]);
        local_3e = (undefined2)iVar5;
        if (local_a4 + 2 < local_4e4) {
          iVar5 = atoi((char *)local_4e8[local_a4 + 2]);
          local_40 = (undefined2)iVar5;
        }
        else {
          local_40 = 0;
        }
        if (local_a4 + 3 < local_4e4) {
          local_44 = atoi((char *)local_4e8[local_a4 + 3]);
        }
        else {
          local_44 = 0;
        }
        local_b8 = CONCAT11((char)local_3e,(char)((ushort)local_3e >> 8));
        local_bc = CONCAT11((char)local_40,(char)((ushort)local_40 >> 8));
        local_1c = DNSServiceNATPortMappingCreate
                             (&DAT_0002a134,0,0,local_3c,local_b8,local_bc,local_44,0x13d99,0);
      }
      break;
    case 0x5a:
      if (local_a4 < local_4e4) {
        local_38 = (char *)local_4e8[local_a4];
      }
      else {
        local_38 = &DAT_00017b70;
      }
      if (local_a4 + 1 < local_4e4) {
        local_20 = (char *)local_4e8[local_a4 + 1];
      }
      else {
        local_20 = "";
      }
      local_38 = (char *)FUN_00014c9a(auStack_a0,local_38);
      if ((*local_20 == '.') && (local_20[1] == '\0')) {
        *local_20 = '\0';
      }
      if (*local_20 == '\0') {
        pcVar4 = "";
      }
      else {
        pcVar4 = ".";
      }
      printf("Browsing for %s%s%s\n",local_38,pcVar4,local_20);
      local_1c = DNSServiceCreateConnection(&DAT_0002a134);
      if (local_1c != 0) {
        fprintf(stderr,"DNSServiceCreateConnection returned %d\n",local_1c);
        return local_1c;
      }
      DAT_0002a13c = DAT_0002a134;
      local_1c = DNSServiceBrowse(&DAT_0002a13c,0x4000,DAT_0002a130,local_38,local_20,0x12a81,0);
    }
    if ((DAT_0002a134 == 0) || (local_1c != 0)) {
      if (local_1c == -0x1001b) {
        pcVar4 = " (Service Not Running)";
      }
      else {
        pcVar4 = "";
      }
      fprintf(stderr,"DNSService call failed %ld%s\n",local_1c,pcVar4);
      iVar5 = -1;
    }
    else {
      FUN_00011f44(stdout);
      puts("...STARTING...");
      FUN_00014352();
      if (DAT_0002a134 != 0) {
        DNSServiceRefDeallocate(DAT_0002a134);
      }
      if (DAT_0002a138 != 0) {
        DNSServiceRefDeallocate(DAT_0002a138);
      }
      iVar5 = 0;
    }
  }
  return iVar5;
}
