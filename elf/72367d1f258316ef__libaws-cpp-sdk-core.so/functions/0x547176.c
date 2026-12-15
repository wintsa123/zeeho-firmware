// 功能：提取 EC 点仿射坐标：用 EC_POINT_get_affine_coordinates_GFp 取得 X/Y 大数并转换为字节缓冲；入参 param_1、param_2、param_3，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00547176
// 地址：0x547176
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00547176(undefined4 *param_1,EC_GROUP *param_2,EC_POINT *param_3)

{
  BIGNUM *x;
  BIGNUM *y;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;

  x = BN_new();
  y = BN_new();
  local_c = 0xffffffff;
  iVar1 = EC_POINT_get_affine_coordinates_GFp(param_2,param_3,x,y,(BN_CTX *)0x0);
  if (iVar1 == 1) {
    iVar2 = BN_num_bits(x);
    iVar1 = iVar2 + 0xe;
    if (-1 < iVar2 + 7) {
      iVar1 = iVar2 + 7;
    }
    iVar3 = BN_num_bits(y);
    iVar2 = iVar3 + 0xe;
    if (-1 < iVar3 + 7) {
      iVar2 = iVar3 + 7;
    }
    iVar3 = aws_byte_buf_init(param_1 + 7,*param_1,iVar1 >> 3);
    if ((iVar3 == 0) && (iVar3 = aws_byte_buf_init(param_1 + 0xb,*param_1,iVar2 >> 3), iVar3 == 0))
    {
      BN_bn2bin(x,(uchar *)param_1[8]);
      BN_bn2bin(y,(uchar *)param_1[0xc]);
      param_1[7] = iVar1 >> 3;
      param_1[0xb] = iVar2 >> 3;
      local_c = 0;
    }
  }
  else {
    FUN_00546fbc(0x26);
  }
  BN_free(x);
  BN_free(y);
  return local_c;
}
