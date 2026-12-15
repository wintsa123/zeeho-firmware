// 功能：实现 pinmux_parser_88xx：处理相关业务逻辑；使用字符串 "[ERR]offset:%X, value:%X, func:%X "，并访问全局量 LAB_000c5004，根据条件分支处理，包含循环遍历。
// 名称：pinmux_parser_88xx
// 地址：0xc4f3c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 pinmux_parser_88xx(int param_1,ushort *param_2,int param_3,uint param_4,uint *param_5)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x128);
  if (*(int *)(param_1 + 0x1d8) == 1) {
    return 0x43;
  }
  *(undefined4 *)(param_1 + 0x1d8) = 1;
  if (param_3 == 0) {
    uVar3 = *param_5;
    if (uVar3 == 0x26) {
      iVar4 = 0;
      goto LAB_000c5004;
    }
    if (uVar3 == 0x2a) {
      iVar4 = 0;
      goto LAB_000c5020;
    }
    if (uVar3 != 0x24) {
      *(undefined4 *)(param_1 + 0x1d8) = 0;
      return 99;
    }
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    do {
      if ((byte)param_2[1] != param_4) {
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]offset:%X, value:%X, func:%X\n",
                   param_2[2],*(undefined1 *)((int)param_2 + 7),*param_2);
        (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                  (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]id1 : %X, id2 : %X\n",param_4,
                   (char)param_2[1]);
        *(undefined4 *)(param_1 + 0x1d8) = 0;
        return 99;
      }
      bVar1 = (**(code **)(iVar5 + 200))(param_1,param_2[2]);
      if (*(byte *)((int)param_2 + 7) == (bVar1 & (byte)param_2[3])) {
        *param_5 = (uint)*param_2;
        break;
      }
      param_2 = param_2 + 4;
      iVar4 = iVar4 + 1;
    } while (param_3 != iVar4);
    uVar3 = *param_5;
    if (uVar3 == 0x26) {
LAB_000c5004:
      uVar3 = (**(code **)(iVar5 + 200))(param_1,0x67);
      if ((uVar3 & 0x20) == 0) {
        uVar3 = 0x26;
      }
      else {
        uVar3 = 0x28;
      }
      *param_5 = uVar3;
      goto LAB_000c4fee;
    }
    if (uVar3 == 0x2a) {
LAB_000c5020:
      uVar3 = (**(code **)(iVar5 + 200))(param_1,0x67);
      if ((uVar3 & 0x10) == 0) {
        uVar3 = 0x2a;
      }
      else {
        uVar3 = 0x2b;
      }
      *param_5 = uVar3;
      goto LAB_000c4fee;
    }
    if (uVar3 != 0x24) goto LAB_000c4fee;
  }
  uVar3 = (**(code **)(iVar5 + 200))(param_1,0x4f);
  *param_5 = (uVar3 & 1) + 0x24;
LAB_000c4fee:
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  if (param_3 == iVar4) {
    uVar2 = 99;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
