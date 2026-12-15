// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013a88、direct_messages_unimplemented，使用字符串 "RenderShape"，并访问全局量 DAT_0002b0fc，根据条件分支处理。
// 名称：FUN_000147e0
// 地址：0x147e0
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

int FUN_000147e0(int param_1,byte *param_2,int param_3,uint param_4,ushort *param_5,int param_6)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = *param_2 & 3;
  if ((*param_2 & 3) == 0) {
    if (param_3 == 0) {
      return 0x192fa3b1;
    }
    uVar5 = param_4;
    if (param_4 != 0) {
      do {
        uVar4 = uVar4 + 1;
        iVar1 = FUN_00013a88(param_1,param_3,*(undefined4 *)(param_3 + 4));
        param_3 = param_3 + 8;
        if (iVar1 != 0) {
          return iVar1;
        }
      } while (param_4 != uVar4);
    }
    if (param_5 == (ushort *)0x0) {
      return 0x192fa3b1;
    }
    if (param_6 != 0) {
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 1;
        if (0x16 < (*param_5 & 0x7f)) {
          return 0x192fa3b1;
        }
        pcVar3 = *(code **)(param_1 + ((*param_5 & 0x7f) + 0x10d0) * 4);
        if (pcVar3 == (code *)0x0) {
          return 0x192fa3ad;
        }
        iVar2 = (*pcVar3)(param_1 + 8,param_5,*(undefined4 *)(param_5 + 2),
                          *(undefined4 *)(param_5 + 4),uVar5);
        if (iVar2 != 0) {
          return iVar2;
        }
        param_5 = param_5 + 10;
      } while (param_6 != iVar1);
    }
  }
  else if (((*direct_config & 0x10) == 0) && (DAT_0002b0fc != '\0')) {
    direct_messages_unimplemented("RenderShape","iwater_default.c",0x142);
    DAT_0002b0fc = 0;
    return 0;
  }
  return 0;
}
