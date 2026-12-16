// 功能：实现 ASN1_TIME_to_tm：处理相关业务逻辑；调用 time、OPENSSL_gmtime、FUN_0006ace8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ASN1_TIME_to_tm
// 地址：0x6b3e0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint ASN1_TIME_to_tm(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  time_t atStack_14 [2];

  if (param_1 == 0) {
    time(atStack_14);
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *param_2 = 0;
    param_2[1] = uVar1;
    param_2[2] = uVar2;
    param_2[3] = uVar3;
    param_2[4] = 0;
    param_2[5] = uVar1;
    param_2[6] = uVar2;
    param_2[7] = uVar3;
    param_2[7] = 0;
    param_2[8] = uVar1;
    param_2[9] = uVar2;
    param_2[10] = uVar3;
    iVar5 = OPENSSL_gmtime(atStack_14,param_2);
    return (uint)(iVar5 != 0);
  }
  uVar4 = FUN_0006ace8(param_2,param_1);
  return uVar4;
}
