// 功能：实现 DES_quad_cksum：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x7fffffff、0x4fc732d、0xfffffffe。
// 名称：DES_quad_cksum
// 地址：0xa9e64
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint DES_quad_cksum(uchar *input,DES_cblock *output,long length,int out_count,DES_cblock *seed)

{
  uint uVar1;
  int iVar2;
  DES_cblock *pauVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  uVar1 = *(uint *)*seed;
  uVar4 = *(uint *)(*seed + 4);
  if (out_count < 1) {
    out_count = 1;
  }
  iVar6 = 0;
  do {
    iVar2 = length;
    if (0 < length) {
      do {
        iVar5 = iVar2 + -2;
        if (iVar2 == 1) {
          iVar2 = uVar1 + (byte)*(ushort *)(input + (length - iVar2));
          uVar1 = (uVar4 * uVar4 + iVar2 * iVar2) % 0x7fffffff;
          uVar4 = (iVar2 * (uVar4 + 0x4fc732d)) % 0x7fffffff;
          break;
        }
        iVar2 = uVar1 + *(ushort *)(input + (length - iVar2));
        uVar1 = (iVar2 * iVar2 + uVar4 * uVar4) % 0x7fffffff;
        uVar4 = (iVar2 * (uVar4 + 0x4fc732d)) % 0x7fffffff;
        iVar2 = iVar5;
      } while ((length + -2) - (length - 1U & 0xfffffffe) != iVar5);
    }
    pauVar3 = output;
    if (output != (DES_cblock *)0x0) {
      pauVar3 = output + 1;
      *(uint *)*output = uVar1;
      *(uint *)(*output + 4) = uVar4;
    }
    iVar6 = iVar6 + 1;
    output = pauVar3;
    if (out_count <= iVar6 || 3 < iVar6) {
      return uVar1;
    }
  } while( true );
}
