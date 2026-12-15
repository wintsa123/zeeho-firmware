// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020ec0、DES_ecb_encrypt，读写参数对象字段。
// 名称：FUN_00020f34
// 地址：0x20f34
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00020f34(int param_1,const_DES_cblock *param_2,DES_cblock *param_3)

{
  DES_key_schedule DStack_98;

  FUN_00020ec0(param_1,&DStack_98);
  DES_ecb_encrypt(param_2,param_3,&DStack_98,1);
  FUN_00020ec0(param_1 + 7,&DStack_98);
  DES_ecb_encrypt(param_2,param_3 + 1,&DStack_98,1);
  FUN_00020ec0(param_1 + 0xe,&DStack_98);
  DES_ecb_encrypt(param_2,param_3 + 2,&DStack_98,1);
  return;
}
