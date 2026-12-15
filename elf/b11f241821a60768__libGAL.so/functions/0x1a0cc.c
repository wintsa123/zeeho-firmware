// 功能：实现 gcoHAL_ConstructEx：处理相关业务逻辑；调用 gcoOS_GetEnv、gcoOS_StrStr、gcoOS_StrNCmp、memset、gcoOS_StrCmp，使用字符串 "VIV_DEBUG"，并访问全局量 DAT_00055504，根据条件分支处理。
// 名称：gcoHAL_ConstructEx
// 地址：0x1a0cc
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoHAL_ConstructEx(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *local_16c;
  char *local_168;
  char *local_164;
  undefined4 local_160 [8];
  int local_140;
  int local_13c [71];

  local_16c = (undefined4 *)0x0;
  DAT_00055504 = DAT_00055504 + 1;
  puVar6 = DAT_0005549c;
  if (DAT_0005549c != (undefined4 *)0x0) {
LAB_0001a0f4:
    if (DAT_00055508 == (char *)0x0) {
      local_168 = DAT_00055508;
      local_164 = DAT_00055508;
      gcoOS_GetEnv(0,"VIV_DEBUG",&local_168);
      if ((local_168 != (char *)0x0) &&
         (gcoOS_StrStr(local_168,"-MSG_LEVEL",&local_164), local_164 != (char *)0x0)) {
        cVar1 = local_164[10];
        local_164 = local_164 + 10;
        while (cVar1 == ':') {
          local_164 = local_164 + 1;
          iVar2 = gcoOS_StrNCmp(local_164,"ERROR",5);
          if (iVar2 == 0) {
            DAT_0005551c = 1;
            local_164 = local_164 + 5;
          }
          else {
            iVar2 = gcoOS_StrNCmp(local_164,"WARNING",7);
            if (iVar2 == 0) {
              DAT_0005551c = 2;
              local_164 = local_164 + 7;
            }
          }
          cVar1 = *local_164;
        }
      }
      DAT_00055508 = (char *)0x1;
    }
    puVar6[0x3b] = &DAT_0005551c;
    local_164 = (char *)0x0;
    memset(&DAT_000757dc,0,0x144);
    DAT_000757e0 = 1;
    iVar2 = gcoOS_GetEnv(0,"VIV_FBO_PREFER_MEM",&local_164);
    if (((iVar2 == 0) && (local_164 != (char *)0x0)) &&
       (iVar2 = gcoOS_StrCmp(local_164,&DAT_000380cc), iVar2 == 0)) {
      DAT_0007591c = 1;
    }
    *param_3 = puVar6;
    DAT_00055504 = DAT_00055504 + 1;
    return 0;
  }
  iVar2 = gcoOS_Allocate(0,0xf0,&local_16c);
  puVar6 = local_16c;
  if (-1 < iVar2) {
    memset(local_16c + 2,0,0xe8);
    puVar6[1] = 0;
    *puVar6 = 0x204c4148;
    local_160[0] = 0x26;
    iVar2 = gcoOS_DeviceControl(0,30000,local_160,0x140,local_160,0x140);
    if (-1 < iVar2) {
      if ((((local_140 == 5) && (local_13c[0] == 0)) && (local_13c[1] == 0xb)) &&
         (local_13c[2] == 0x8299)) {
        local_160[0] = 0x27;
        iVar2 = gcoOS_DeviceControl(0,30000,local_160,0x140,local_160,0x140);
        if (-1 < iVar2) {
          puVar6[0x34] = local_140;
          if (0 < local_140) {
            piVar3 = local_13c;
            piVar4 = puVar6 + 0x35;
            do {
              iVar2 = *piVar3;
              piVar5 = piVar4 + 1;
              *piVar4 = iVar2;
              if (iVar2 == 2) {
                puVar6[0x38] = 1;
              }
              else if (iVar2 == 3) {
                puVar6[0x39] = 1;
              }
              else if (iVar2 == 1) {
                puVar6[0x39] = 1;
              }
              piVar3 = piVar3 + 1;
              piVar4 = piVar5;
            } while (puVar6 + 0x35 + local_140 != piVar5);
          }
          puVar6[2] = 0;
          puVar6[0x3a] = 0;
          goto LAB_0001a0f4;
        }
      }
      else {
        iVar2 = -0x18;
        gcoOS_Print("HAL user version %d.%d.%d build %u %s %s",5,0,0xb,0x8299);
        gcoOS_Print("HAL kernel version %d.%d.%d build %u",local_140,local_13c[0],local_13c[1],
                    local_13c[2]);
      }
    }
    gcoOS_Free(0,puVar6);
  }
  gcoOS_DebugStatus2Name(iVar2);
  DAT_00055504 = DAT_00055504 + 1;
  return iVar2;
}
