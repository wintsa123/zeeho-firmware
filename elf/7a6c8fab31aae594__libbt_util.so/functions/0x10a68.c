// 功能：实现 ascii_2_hex：处理相关业务逻辑；调用 __ctype_toupper_loc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ascii_2_hex
// 地址：0x10a68
// 组件：libbt_util.so
// 反编译器：Ghidra 12.2

int ascii_2_hex(byte *param_1,int param_2,int param_3)

{
  byte bVar1;
  __int32_t **pp_Var2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  if ((param_1 == (byte *)0x0) || (param_3 == 0)) {
    iVar5 = -1;
  }
  else {
    iVar5 = 0;
    while ((iVar5 < param_2 && (uVar6 = (uint)*param_1, uVar6 != 0))) {
      uVar4 = uVar6 - 0x30 & 0xff;
      if (9 < uVar4) {
        pp_Var2 = __ctype_toupper_loc();
        uVar4 = (*pp_Var2)[uVar6] - 0x37;
      }
      uVar6 = (uint)param_1[1];
      bVar3 = (byte)((uVar4 & 0xf) << 4);
      if (uVar6 == 0) {
        param_1 = param_1 + 1;
      }
      else {
        if ((uVar6 - 0x30 & 0xff) < 10) {
          bVar1 = (byte)(uVar6 - 0x30);
        }
        else {
          pp_Var2 = __ctype_toupper_loc();
          bVar1 = (char)(*pp_Var2)[uVar6] - 0x37;
        }
        bVar3 = bVar3 | bVar1;
        param_1 = param_1 + 2;
      }
      *(byte *)(param_3 + iVar5) = bVar3;
      iVar5 = iVar5 + 1;
    }
  }
  return iVar5;
}
