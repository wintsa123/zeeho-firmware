// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007a898、FUN_00020326、FUN_00020d7e、FUN_0007a52a、FUN_0007a7cc，使用字符串 "asn1_gen.c"，并访问全局量 LAB_0007a2b2，按多分支选择处理路径。
// 名称：FUN_0007a258
// 地址：0x7a258
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007a258(char *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_30;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  int *local_1c;
  char *local_18;
  char *local_14;
  int local_10;
  int local_c;

  local_10 = 0;
  local_18 = (char *)0x0;
  local_c = 0;
  local_14 = param_1;
  do {
    local_30 = param_2;
    if (param_2 <= local_c) {
LAB_0007a2b2:
      local_1c = param_3;
      local_20 = FUN_0007a898(param_1,local_30);
      if (local_20 == 0xffffffff) {
        FUN_00020326(0xd,0xb1,0xc2,"asn1_gen.c",0x12f);
        FUN_00020d7e(2,&DAT_000c6520,param_1);
        uVar2 = 0xffffffff;
      }
      else if ((local_20 & 0x10000) == 0) {
        local_1c[2] = local_20;
        local_1c[4] = (int)local_18;
        if ((local_18 == (char *)0x0) && (param_1[local_30] != '\0')) {
          FUN_00020326(0xd,0xb1,0xbd,"asn1_gen.c",0x13c);
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = 0;
        }
      }
      else {
        switch(local_20) {
        case 0x10001:
          if (*local_1c != -1) {
            FUN_00020326(0xd,0xb1,0xb5,"asn1_gen.c",0x149);
            return 0xffffffff;
          }
          iVar1 = FUN_0007a52a(local_18,local_10,local_1c,local_1c + 1);
          if (iVar1 == 0) {
            return 0xffffffff;
          }
          break;
        case 0x10002:
          iVar1 = FUN_0007a52a(local_18,local_10,&local_24,&local_28);
          if (iVar1 == 0) {
            return 0xffffffff;
          }
          iVar1 = FUN_0007a7cc(local_1c,local_24,local_28,1,0,0);
          if (iVar1 == 0) {
            return 0xffffffff;
          }
          break;
        case 0x10004:
          iVar1 = FUN_0007a7cc(local_1c,3,0,0,1,1);
          if (iVar1 == 0) {
            return 0xffffffff;
          }
          break;
        case 0x10005:
          iVar1 = FUN_0007a7cc(local_1c,4,0,0,0,1);
          if (iVar1 == 0) {
            return 0xffffffff;
          }
          break;
        case 0x10006:
          iVar1 = FUN_0007a7cc(local_1c,0x10,0,1,0,1);
          if (iVar1 == 0) {
            return 0xffffffff;
          }
          break;
        case 0x10007:
          iVar1 = FUN_0007a7cc(local_1c,0x11,0,1,0,1);
          if (iVar1 == 0) {
            return 0xffffffff;
          }
          break;
        case 0x10008:
          iVar1 = strncmp(local_18,"ASCII",5);
          if (iVar1 == 0) {
            local_1c[3] = 1;
          }
          else {
            iVar1 = strncmp(local_18,"UTF8",4);
            if (iVar1 == 0) {
              local_1c[3] = 2;
            }
            else {
              iVar1 = strncmp(local_18,"HEX",3);
              if (iVar1 == 0) {
                local_1c[3] = 3;
              }
              else {
                iVar1 = strncmp(local_18,"BITLIST",3);
                if (iVar1 != 0) {
                  FUN_00020326(0xd,0xb1,0xc3,"asn1_gen.c",0x177);
                  return 0xffffffff;
                }
                local_1c[3] = 4;
              }
            }
          }
        }
        uVar2 = 1;
      }
      return uVar2;
    }
    if (*local_14 == ':') {
      local_18 = local_14 + 1;
      local_10 = param_2 - ((int)local_18 - (int)param_1);
      local_30 = (int)local_14 - (int)param_1;
      goto LAB_0007a2b2;
    }
    local_14 = local_14 + 1;
    local_c = local_c + 1;
  } while( true );
}
