// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 X509_REQ_get_subject_name、strlen、X509_NAME_add_entry_by_NID，操作全局量 DAT_0013f830，根据条件分支处理，返回处理结果。
// 名称：FUN_000b2816
// 地址：0xb2816
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000b2816(undefined4 param_1,uint param_2,uchar *param_3)

{
  char cVar1;
  X509_NAME *name;
  size_t len;
  int iVar2;

  if (param_2 < 5) {
    cVar1 = (&DAT_0013f830)[param_2];
    name = (X509_NAME *)X509_REQ_get_subject_name();
    if (name != (X509_NAME *)0x0) {
      len = strlen((char *)param_3);
      iVar2 = X509_NAME_add_entry_by_NID(name,(int)cVar1,0x1000,param_3,len,-1,0);
      return -(uint)(iVar2 == 0);
    }
  }
  return -1;
}
