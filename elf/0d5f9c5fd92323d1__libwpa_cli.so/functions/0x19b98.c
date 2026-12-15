// 功能：实现 hwaddr_masked_aton：处理相关业务逻辑；调用 FUN_00019b54、__ctype_b_loc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：hwaddr_masked_aton
// 地址：0x19b98
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

int hwaddr_masked_aton(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  byte *pbVar1;
  ushort **ppuVar2;
  int iVar3;
  uint uVar4;

  pbVar1 = (byte *)FUN_00019b54();
  if (pbVar1 != (byte *)0x0) {
    uVar4 = (uint)*pbVar1;
    if ((uVar4 == 0) || (ppuVar2 = __ctype_b_loc(), (int)((uint)(*ppuVar2)[uVar4] << 0x12) < 0)) {
      *param_3 = 0xffffffff;
      *(undefined2 *)(param_3 + 1) = 0xffff;
      return 0;
    }
    if ((param_4 != 0) && (uVar4 == 0x2f)) {
      iVar3 = FUN_00019b54(pbVar1 + 1,param_3);
      return -(uint)(iVar3 == 0);
    }
  }
  return -1;
}
