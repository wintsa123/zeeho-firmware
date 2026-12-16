// 功能：实现 trx_bmp_to_rf_type：处理相关业务逻辑；调用 trx_num_to_rf_type，根据条件分支处理，包含循环遍历。
// 名称：trx_bmp_to_rf_type
// 地址：0x46592
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void trx_bmp_to_rf_type(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  cVar2 = '\0';
  cVar1 = '\0';
  do {
    if ((param_1 >> (uVar4 & 0xff) & 1U) != 0) {
      cVar1 = cVar1 + '\x01';
    }
    uVar3 = param_2 >> (uVar4 & 0xff);
    if ((uVar3 & 1) != 0) {
      cVar2 = cVar2 + '\x01';
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 4);
  trx_num_to_rf_type(cVar1,cVar2,uVar3,4,param_4);
  return;
}
