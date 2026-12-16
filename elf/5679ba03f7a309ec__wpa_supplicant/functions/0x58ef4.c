// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000564c4、FUN_00058ba4、memcmp、FUN_00054846、FUN_000257a0，使用字符串 "Found GO Negotiation peer - try to start GO n…"，并访问全局量 LAB_00056478_1，根据条件分支处理。
// 名称：FUN_00058ef4
// 地址：0x58ef4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00058ef4(int param_1,void *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;

  FUN_000564c4(param_1,param_2,param_5,param_6);
  if (param_8 == 0) {
    iVar3 = FUN_00058ba4(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    if (iVar3 - 3U < 2) {
      if (*(int *)(param_1 + 4) - 2U < 2) {
        iVar4 = *(int *)(param_1 + 0x1c);
        if (iVar4 == 0) {
          return iVar3;
        }
        iVar1 = memcmp(param_2,(void *)(iVar4 + 0x20),6);
        if (iVar1 != 0) {
          return iVar3;
        }
        if ((*(uint *)(iVar4 + 0x608) & 0x800) != 0) {
          return iVar3;
        }
        FUN_00054846(param_1,"Found GO Negotiation peer - try to start GO negotiation from timeout")
        ;
        FUN_000257a0(&LAB_00056478_1,param_1,0);
        puVar2 = &LAB_00056478_1;
      }
      else {
        if (1 < *(int *)(param_1 + 4) - 0xbU) {
          return iVar3;
        }
        iVar4 = *(int *)(param_1 + 0x20);
        if (iVar4 == 0) {
          return iVar3;
        }
        if (-1 < *(int *)(iVar4 + 0x608) << 0xc) {
          return iVar3;
        }
        iVar4 = memcmp(param_2,(void *)(iVar4 + 0x20),6);
        if (iVar4 != 0) {
          return iVar3;
        }
        FUN_00054846(param_1,"Found Invite peer - try to start Invite from timeout");
        FUN_000257a0(&LAB_0005643c_1,param_1,0);
        puVar2 = &LAB_0005643c_1;
      }
      FUN_000256e6(0,0,puVar2,param_1,0);
    }
  }
  else {
    FUN_00054846(param_1,"Probe Response is offloaded, do not reply Probe Request");
    iVar3 = 4;
  }
  return iVar3;
}
