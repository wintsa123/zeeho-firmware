// 功能：根据 DER OID 游标查找对应 ECC 曲线名称，未匹配时返回错误；入参 param_1、param_2，主要调用 aws_byte_cursor_eq、FUN_00545158，返回状态码（0 成功、-1 失败等）。
// 名称：aws_ecc_curve_name_from_oid
// 地址：0x545274
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_ecc_curve_name_from_oid(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = aws_byte_cursor_eq(param_1,&DAT_0068781c);
  if (iVar1 == 0) {
    iVar1 = aws_byte_cursor_eq(param_1,&DAT_00687824);
    if (iVar1 == 0) {
      uVar2 = FUN_00545158(0x1c03);
    }
    else {
      *param_2 = 1;
      uVar2 = 0;
    }
  }
  else {
    *param_2 = 0;
    uVar2 = 0;
  }
  return uVar2;
}
