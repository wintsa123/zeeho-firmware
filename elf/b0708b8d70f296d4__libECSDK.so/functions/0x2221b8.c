// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DES_ede3_cbc_encrypt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002221b8
// 地址：0x2221b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_002221b8(int param_1,uchar *param_2,uchar *param_3,uint param_4)

{
  int iVar1;
  DES_key_schedule *ks1;
  uchar *output;
  uchar *input;
  uint uVar2;

  ks1 = *(DES_key_schedule **)(param_1 + 0x60);
  if ((code *)ks1[3].ks[0].deslong[0] == (code *)0x0) {
    if (0x3fffffff < param_4) {
      output = param_2;
      input = param_3;
      uVar2 = param_4;
      do {
        uVar2 = uVar2 + 0xc0000000;
        DES_ede3_cbc_encrypt
                  (input,output,0x40000000,ks1,ks1 + 1,ks1 + 2,(DES_cblock *)(param_1 + 0x20),
                   *(int *)(param_1 + 8));
        output = output + 0x40000000;
        input = input + 0x40000000;
      } while (0x3fffffff < uVar2);
      uVar2 = param_4 + 0xc0000000;
      param_4 = param_4 & 0x3fffffff;
      iVar1 = (uVar2 & 0xc0000000) + 0x40000000;
      param_3 = param_3 + iVar1;
      param_2 = param_2 + iVar1;
    }
    if (param_4 != 0) {
      DES_ede3_cbc_encrypt
                (param_3,param_2,param_4,ks1,ks1 + 1,ks1 + 2,(DES_cblock *)(param_1 + 0x20),
                 *(int *)(param_1 + 8));
    }
  }
  else {
    (*(code *)ks1[3].ks[0].deslong[0])(param_3,param_2,param_4,ks1,param_1 + 0x20);
  }
  return 1;
}
