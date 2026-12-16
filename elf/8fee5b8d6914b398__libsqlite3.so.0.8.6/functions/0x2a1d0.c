// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00029ed8、FUN_0002a008、memcmp、FUN_0002a050、FUN_00029ef8，操作全局量 LAB_0002a2a4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a1d0
// 地址：0x2a1d0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0002a1d0(char *param_1,int param_2,int *param_3,void *param_4,size_t param_5,uint *param_6)

{
  char cVar1;
  byte bVar2;
  size_t sVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  size_t __n;
  uint uVar7;
  uint uVar8;
  int local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  int local_58 [4];
  uint local_48;
  uint uStack_44;
  void *local_40;
  size_t local_3c;
  undefined4 local_34;
  undefined4 local_30;

  cVar1 = *param_1;
  local_64 = 0;
  uStack_60 = 0;
  local_5c = 0;
  local_68 = 0;
  if ((param_3[2] < param_2) && (FUN_00029ed8(param_3,param_3 + 2,param_2,&local_68), local_68 != 0)
     ) {
    return local_68;
  }
  param_3[1] = 0;
  local_68 = FUN_0002a008(local_58,param_1,param_2);
  if (local_68 == 0) {
    do {
      sVar3 = local_3c;
      if (local_58[0] == 0) break;
      if (param_3[1] == 0) {
        __n = local_3c;
        if ((int)param_5 <= (int)local_3c) {
          __n = param_5;
        }
        iVar5 = memcmp(local_40,param_4,__n);
        if (iVar5 == 0) {
          iVar5 = sVar3 - param_5;
        }
        if ((-1 < iVar5) && (cVar1 == '\0' || iVar5 != 0)) {
          *(char *)*param_3 = *param_1;
          if (local_48 == 0 && uStack_44 == 0) {
            param_3[1] = 1;
          }
          else {
            iVar5 = *param_3;
            pbVar4 = (byte *)(iVar5 + 1);
            uVar7 = local_48;
            uVar8 = uStack_44;
            do {
              pbVar6 = pbVar4;
              bVar2 = (byte)uVar7;
              uVar7 = uVar7 >> 7 | uVar8 << 0x19;
              uVar8 = uVar8 >> 7;
              *pbVar6 = bVar2 | 0x80;
              pbVar4 = pbVar6 + 1;
            } while (uVar7 != 0 || uVar8 != 0);
            *pbVar6 = bVar2 & 0x7f;
            param_3[1] = (int)(pbVar6 + 1 + (1 - (iVar5 + 1)));
          }
          *param_6 = local_48;
          param_6[1] = uStack_44;
          goto LAB_0002a2a4;
        }
      }
      else {
LAB_0002a2a4:
        local_68 = FUN_0002a050(param_3,param_3 + 1,&local_64,local_40,local_3c,local_34,local_30);
        if (local_68 != 0) break;
      }
      local_68 = FUN_00029ef8(local_58);
    } while (local_68 == 0);
  }
  if (param_3[1] == 0) {
    *(char *)*param_3 = *param_1;
    if (local_48 == 0 && uStack_44 == 0) {
      param_3[1] = 1;
    }
    else {
      iVar5 = *param_3;
      pbVar4 = (byte *)(iVar5 + 1);
      uVar7 = local_48;
      uVar8 = uStack_44;
      do {
        pbVar6 = pbVar4;
        bVar2 = (byte)uVar7;
        uVar7 = uVar7 >> 7 | uVar8 << 0x19;
        uVar8 = uVar8 >> 7;
        *pbVar6 = bVar2 | 0x80;
        pbVar4 = pbVar6 + 1;
      } while (uVar7 != 0 || uVar8 != 0);
      *pbVar6 = bVar2 & 0x7f;
      param_3[1] = (int)(pbVar6 + 1 + (1 - (iVar5 + 1)));
    }
    *param_6 = local_48;
    param_6[1] = uStack_44;
  }
  sqlite3_free(local_40);
  sqlite3_free(local_64);
  return local_68;
}
