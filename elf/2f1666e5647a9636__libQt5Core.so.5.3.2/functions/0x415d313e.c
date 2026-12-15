// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 QTextDecoder::~QTextDecoder、operator_delete、free、FUN_414d7bdc、FUN_415d7d5c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_415d313e
// 地址：0x415d313e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415d313e(int param_1)

{
  QTextDecoder *this;
  void *pvVar1;

  this = *(QTextDecoder **)(param_1 + 0x74);
  if (this != (QTextDecoder *)0x0) {
    QTextDecoder::~QTextDecoder(this);
    operator_delete(this);
  }
  free(*(void **)(param_1 + 400));
  free(*(void **)(param_1 + 0x194));
  pvVar1 = *(void **)(param_1 + 0x1ac);
  if (pvVar1 != (void *)0x0) {
    FUN_415d313e(pvVar1);
    operator_delete(pvVar1);
  }
  if (*(void **)(param_1 + 0x19c) != (void *)0x0) {
    free(*(void **)(param_1 + 0x19c));
  }
  FUN_414d7bdc(param_1 + 0x198);
  FUN_415d7d5c(param_1 + 0xec);
  if (*(void **)(param_1 + 0xe0) != (void *)0x0) {
    free(*(void **)(param_1 + 0xe0));
  }
  FUN_415d7d46(param_1 + 0xdc);
  FUN_415d7d30(param_1 + 0xd8);
  if (*(void **)(param_1 + 0xcc) != (void *)0x0) {
    free(*(void **)(param_1 + 0xcc));
  }
  if (*(void **)(param_1 + 0xc0) != (void *)0x0) {
    free(*(void **)(param_1 + 0xc0));
  }
  FUN_415cd158(param_1 + 0xa8);
  FUN_414d7bdc(param_1 + 0x88);
  FUN_414d7bdc(param_1 + 0x84);
  if (*(void **)(param_1 + 0x5c) != (void *)0x0) {
    free(*(void **)(param_1 + 0x5c));
  }
  FUN_415d7d00(param_1 + 0x58);
  FUN_415d7d00(param_1 + 0x54);
  if (*(void **)(param_1 + 0x48) != (void *)0x0) {
    free(*(void **)(param_1 + 0x48));
  }
  FUN_414d7bdc(param_1 + 0x40);
  FUN_414d7bbc(param_1 + 0x30);
  FUN_414d7bbc(param_1 + 0x2c);
  FUN_415d7b46(param_1);
  return param_1;
}
