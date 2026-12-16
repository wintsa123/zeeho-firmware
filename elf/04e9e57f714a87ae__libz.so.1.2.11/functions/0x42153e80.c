// 功能：实现 deflatePrime：处理相关业务逻辑；调用 FUN_4215af40，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：deflatePrime
// 地址：0x42153e80
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 deflatePrime(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;

  if ((((param_1 != 0) && (*(int *)(param_1 + 0x20) != 0)) && (*(int *)(param_1 + 0x24) != 0)) &&
     ((piVar5 = *(int **)(param_1 + 0x1c), piVar5 != (int *)0x0 && (param_1 == *piVar5)))) {
    iVar2 = piVar5[1];
    uVar3 = (uint)(iVar2 != 0x2a && iVar2 != 0x45);
    if (iVar2 - 0x5bU < 0x17) {
      uVar1 = ~(0x401001U >> (iVar2 - 0x5bU & 0xff)) & 1;
    }
    else {
      uVar1 = 1;
    }
    if (iVar2 == 0x29a) {
      uVar3 = 0;
    }
    if ((uVar1 & uVar3 & (iVar2 - 0x39U & 0xffffffef) != 0) == 0) {
      if ((uint)piVar5[0x5a9] < piVar5[4] + 2U) {
        return 0xfffffffb;
      }
      do {
        uVar1 = piVar5[0x5af];
        uVar3 = 0x10 - uVar1;
        if ((int)param_2 <= (int)(0x10 - uVar1)) {
          uVar3 = param_2;
        }
        uVar4 = (1 << (uVar3 & 0xff)) - 1U & param_3;
        param_3 = (int)param_3 >> (uVar3 & 0xff);
        *(ushort *)(piVar5 + 0x5ae) =
             (ushort)(uVar4 << (uVar1 & 0xff)) | *(ushort *)(piVar5 + 0x5ae);
        piVar5[0x5af] = uVar1 + uVar3;
        FUN_4215af40(piVar5);
        param_2 = param_2 - uVar3;
      } while (param_2 != 0);
      return 0;
    }
  }
  return 0xfffffffe;
}
