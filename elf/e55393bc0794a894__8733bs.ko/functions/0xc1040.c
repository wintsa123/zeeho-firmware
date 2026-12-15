// 功能：实现 pinmux_parser_87xx：处理相关业务逻辑；使用字符串 "[ERR]offset:%X, value:%X, func:%X "，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：pinmux_parser_87xx
// 地址：0xc1040
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 pinmux_parser_87xx(int param_1,ushort *param_2,int param_3,uint param_4,uint *param_5)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x104);
  if (*(int *)(param_1 + 0x1b4) == 1) {
    uVar2 = 0x43;
  }
  else {
    *(undefined4 *)(param_1 + 0x1b4) = 1;
    if (param_3 == 0) {
      *(undefined4 *)(param_1 + 0x1b4) = 0;
      uVar2 = 99;
    }
    else {
      iVar3 = 0;
      do {
        if ((byte)param_2[1] != param_4) {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]offset:%X, value:%X, func:%X\n",
                     param_2[2],*(undefined1 *)((int)param_2 + 7),*param_2);
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]id1 : %X, id2 : %X\n",param_4,
                     (char)param_2[1]);
          *(undefined4 *)(param_1 + 0x1b4) = 0;
          return 99;
        }
        bVar1 = (**(code **)(iVar4 + 200))(param_1,param_2[2]);
        if (*(byte *)((int)param_2 + 7) == (bVar1 & (byte)param_2[3])) {
          *param_5 = (uint)*param_2;
          *(undefined4 *)(param_1 + 0x1b4) = 0;
          if (param_3 == iVar3) {
            return 99;
          }
          return 0;
        }
        param_2 = param_2 + 4;
        iVar3 = iVar3 + 1;
      } while (param_3 != iVar3);
      *(undefined4 *)(param_1 + 0x1b4) = 0;
      uVar2 = 99;
    }
  }
  return uVar2;
}
