// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000286d0、FUN_00025c34、FUN_000286a0、memcpy，使用字符串 "\b\x10"，并访问全局量 DAT_0004ce98，根据条件分支处理。
// 名称：FUN_00025a58
// 地址：0x25a58
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00025a58(short *param_1,char *param_2,char *param_3,int *param_4,int param_5,
                 undefined4 param_6,int param_7,size_t param_8)

{
  char cVar1;
  int iVar2;
  undefined **ppuVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  undefined1 *puVar10;
  char *pcVar11;
  int local_8c;
  char *local_74;
  undefined **local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  int local_64;
  int local_5c;
  int local_4c;
  undefined1 auStack_34 [4];
  int local_30;
  int local_2c [2];

  local_64 = 0x7ffffffe;
  local_70 = (undefined **)&DAT_0004ce98;
  local_6c = &DAT_0004ce80;
  local_4c = 0;
  local_68 = &DAT_0004ce8c;
  local_74 = "\b\x10 ";
  local_5c = 0x7fffffff;
  do {
    ppuVar3 = local_70 + 1;
    puVar4 = *local_70;
    uVar5 = *local_68;
    uVar6 = *local_6c;
    cVar1 = *local_74;
    iVar9 = *param_4;
    if ((int)param_8 < 1) {
      iVar7 = 0;
    }
    else {
      puVar10 = auStack_34;
      iVar7 = 0;
      local_8c = param_5;
      psVar8 = param_1;
      do {
        iVar2 = FUN_000286d0(0x1855 - iVar9);
        FUN_00025c34(puVar10,&local_30,local_2c,psVar8,local_8c,uVar5,uVar6,puVar4,param_6,
                     iVar2 + -0x33,(int)cVar1);
        iVar7 = iVar7 + local_30;
        if (iVar7 < 0) {
          iVar7 = 0x7fffffff;
        }
        iVar2 = FUN_000286a0(local_2c[0] + 0x33);
        if (iVar2 + iVar9 < 0x380) {
          iVar9 = 0;
        }
        else {
          iVar2 = FUN_000286a0(local_2c[0] + 0x33);
          iVar9 = iVar9 + iVar2 + -0x380;
        }
        psVar8 = psVar8 + 5;
        puVar10 = puVar10 + 1;
        local_8c = local_8c + 100;
      } while (psVar8 != param_1 + param_8 * 5);
      if (0x7ffffffd < iVar7) {
        iVar7 = local_64;
      }
    }
    if (iVar7 < local_5c) {
      *param_3 = (char)local_74 + 'l';
      memcpy(param_2,auStack_34,param_8);
      local_5c = iVar7;
      local_4c = iVar9;
    }
  } while (((param_7 == 0) || (0x300f < iVar7)) &&
          (local_74 = local_74 + 1, local_70 = ppuVar3, local_6c = local_6c + 1,
          local_68 = local_68 + 1, ppuVar3 != &PTR_DAT_0004cea4));
  iVar9 = (&DAT_0004ce8c)[*param_3];
  if (0 < (int)param_8) {
    pcVar11 = param_2 + param_8;
    do {
      iVar7 = 0;
      psVar8 = param_1;
      do {
        iVar2 = (short)*param_2 * 5 + iVar7;
        iVar7 = iVar7 + 1;
        *psVar8 = (short)*(char *)(iVar9 + iVar2) << 7;
        psVar8 = psVar8 + 1;
      } while (iVar7 != 5);
      param_2 = param_2 + 1;
      param_1 = param_1 + 5;
    } while (pcVar11 != param_2);
  }
  *param_4 = local_4c;
  return;
}
