// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f194、FUN_00020326、FUN_0002dd30、FUN_0005f82e、FUN_0005f798，使用字符串 "ecp_smpl.c"，并访问全局量 LAB_000a32e2，根据条件分支处理。
// 名称：FUN_000a303c
// 地址：0xa303c
// 组件：adbd
// 反编译器：Ghidra 12.2

uint FUN_000a303c(int param_1,undefined4 param_2,int param_3,char *param_4,uint param_5,int param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint local_18;
  uint local_14;
  int local_c;

  local_c = 0;
  bVar1 = false;
  if (((param_3 == 2) || (param_3 == 4)) || (param_3 == 6)) {
    iVar2 = FUN_0008f194(param_1,param_2);
    if (iVar2 != 0) {
      if (param_4 != (char *)0x0) {
        if (param_5 == 0) {
          FUN_00020326(0x10,0x68,100,"ecp_smpl.c",0x316);
          return 0;
        }
        *param_4 = '\0';
      }
      return 1;
    }
    iVar3 = FUN_0002dd30(param_1 + 0x48);
    iVar2 = iVar3 + 0xe;
    if (-1 < iVar3 + 7) {
      iVar2 = iVar3 + 7;
    }
    uVar6 = iVar2 >> 3;
    if (param_3 == 2) {
      uVar7 = uVar6;
    }
    else {
      uVar7 = uVar6 * 2;
    }
    uVar7 = uVar7 + 1;
    if (param_4 == (char *)0x0) {
LAB_000a32e2:
      if (bVar1) {
        FUN_0005f82e(param_6);
      }
      if (local_c != 0) {
        FUN_0005f798(local_c);
      }
      return uVar7;
    }
    if (param_5 < uVar7) {
      FUN_00020326(0x10,0x68,100,"ecp_smpl.c",0x328);
    }
    else {
      if ((param_6 == 0) && (param_6 = FUN_0005f732(), local_c = param_6, param_6 == 0)) {
        return 0;
      }
      FUN_0005f7c8(param_6);
      bVar1 = true;
      uVar4 = FUN_0005f884(param_6);
      puVar5 = (undefined4 *)FUN_0005f884(param_6);
      if ((puVar5 != (undefined4 *)0x0) &&
         (iVar2 = FUN_0008ed2e(param_1,param_2,uVar4,puVar5,param_6), iVar2 != 0)) {
        if (((param_3 == 2) || (param_3 == 6)) &&
           ((0 < (int)puVar5[1] && ((*(uint *)*puVar5 & 1) != 0)))) {
          *param_4 = (char)param_3 + '\x01';
        }
        else {
          *param_4 = (char)param_3;
        }
        local_14 = 1;
        iVar3 = FUN_0002dd30(uVar4);
        iVar2 = iVar3 + 0xe;
        if (-1 < iVar3 + 7) {
          iVar2 = iVar3 + 7;
        }
        local_18 = uVar6 - (iVar2 >> 3);
        if (uVar6 < local_18) {
          FUN_00020326(0x10,0x68,0x44,"ecp_smpl.c",0x345);
        }
        else {
          for (; local_18 != 0; local_18 = local_18 - 1) {
            param_4[local_14] = '\0';
            local_14 = local_14 + 1;
          }
          iVar2 = FUN_0002e48a(uVar4,param_4 + local_14);
          local_14 = iVar2 + local_14;
          if (local_14 == uVar6 + 1) {
            if ((param_3 == 4) || (param_3 == 6)) {
              iVar3 = FUN_0002dd30(puVar5);
              iVar2 = iVar3 + 0xe;
              if (-1 < iVar3 + 7) {
                iVar2 = iVar3 + 7;
              }
              local_18 = uVar6 - (iVar2 >> 3);
              if (uVar6 < local_18) {
                FUN_00020326(0x10,0x68,0x44,"ecp_smpl.c",0x35a);
                goto LAB_000a3304;
              }
              for (; local_18 != 0; local_18 = local_18 - 1) {
                param_4[local_14] = '\0';
                local_14 = local_14 + 1;
              }
              iVar2 = FUN_0002e48a(puVar5,param_4 + local_14);
              local_14 = iVar2 + local_14;
            }
            if (local_14 == uVar7) goto LAB_000a32e2;
            FUN_00020326(0x10,0x68,0x44,"ecp_smpl.c",0x368);
          }
          else {
            FUN_00020326(0x10,0x68,0x44,"ecp_smpl.c",0x351);
          }
        }
      }
    }
  }
  else {
    FUN_00020326(0x10,0x68,0x68,"ecp_smpl.c",0x30b);
  }
LAB_000a3304:
  if (bVar1) {
    FUN_0005f82e(param_6);
  }
  if (local_c != 0) {
    FUN_0005f798(local_c);
  }
  return 0;
}
