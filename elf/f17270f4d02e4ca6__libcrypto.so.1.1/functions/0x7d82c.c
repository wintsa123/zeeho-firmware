// 功能：实现 BIO_pop：处理相关业务逻辑；调用 BIO_ctrl，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：BIO_pop
// 地址：0x7d82c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * BIO_pop(BIO *b)

{
  int iVar1;
  bio_st *pbVar2;

  pbVar2 = (bio_st *)0x0;
  if (b != (BIO *)0x0) {
    pbVar2 = b->prev_bio;
    BIO_ctrl(b,7,0,b);
    iVar1 = b->references;
    if (iVar1 != 0) {
      *(bio_st **)(iVar1 + 0x28) = b->prev_bio;
    }
    if (b->prev_bio != (bio_st *)0x0) {
      b->prev_bio->references = iVar1;
    }
    b->prev_bio = (bio_st *)0x0;
    b->references = 0;
  }
  return pbVar2;
}
