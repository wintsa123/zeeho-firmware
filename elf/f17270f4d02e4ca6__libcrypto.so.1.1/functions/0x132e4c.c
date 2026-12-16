// 功能：实现 RAND_DRBG_get0_master：查询、读取或获取所需数据；调用 CRYPTO_THREAD_run_once，操作全局量 DAT_001de1c4、LAB_00132d30_1，根据条件分支处理，返回处理结果。
// 名称：RAND_DRBG_get0_master
// 地址：0x132e4c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 RAND_DRBG_get0_master(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = CRYPTO_THREAD_run_once(&DAT_001de1c4,&LAB_00132d30_1);
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, DAT_001de1c0 != 0)) {
    uVar2 = DAT_001de1bc;
  }
  return uVar2;
}
