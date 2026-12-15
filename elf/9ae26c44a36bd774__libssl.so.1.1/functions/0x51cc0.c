// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_get0_pubkey、EVP_PKEY_security_bits、FUN_0002efe8、FUN_0002efc0、X509_get_extension_flags，根据条件分支处理，返回处理结果。
// 名称：FUN_00051cc0
// 地址：0x51cc0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00051cc0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 unaff_r10;
  undefined8 uVar6;
  undefined4 local_2c;
  int local_28;
  int local_24;

  uVar5 = 0x61012;
  if (param_4 == 0) {
    uVar5 = 0x60012;
    unaff_r10 = 0x60011;
  }
  uVar4 = 0x60010;
  if (param_4 != 0) {
    unaff_r10 = 0x61011;
    uVar4 = 0x61010;
  }
  if (param_5 == 0) {
    uVar6 = X509_get0_pubkey(param_3);
    uVar4 = 0xffffffff;
    if ((int)uVar6 != 0) {
      uVar4 = EVP_PKEY_security_bits((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0xffffffff);
    }
    if (param_1 == 0) {
      iVar1 = FUN_0002efe8(param_2,unaff_r10,uVar4,0,param_3);
    }
    else {
      iVar1 = FUN_0002efc0(param_1,unaff_r10,uVar4,0);
    }
    if (iVar1 == 0) {
      return 0x18d;
    }
  }
  else {
    uVar6 = X509_get0_pubkey(param_3);
    uVar3 = 0xffffffff;
    if ((int)uVar6 != 0) {
      uVar3 = EVP_PKEY_security_bits((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0xffffffff);
    }
    if (param_1 == 0) {
      iVar1 = FUN_0002efe8(param_2,uVar4,uVar3,0,param_3);
    }
    else {
      iVar1 = FUN_0002efc0(param_1,uVar4,uVar3,0);
    }
    if (iVar1 == 0) {
      return 399;
    }
  }
  uVar2 = X509_get_extension_flags(param_3);
  if ((uVar2 & 0x2000) != 0) {
    return 1;
  }
  iVar1 = X509_get_signature_info(param_3,&local_28,&local_24,&local_2c,0);
  if (iVar1 == 0) {
    local_2c = 0xffffffff;
  }
  if (local_28 == 0) {
    local_28 = local_24;
  }
  if (param_1 == 0) {
    iVar1 = FUN_0002efe8(param_2,uVar5,local_2c,local_28,param_3);
  }
  else {
    iVar1 = FUN_0002efc0(param_1);
  }
  if (iVar1 == 0) {
    uVar5 = 0x18e;
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}
