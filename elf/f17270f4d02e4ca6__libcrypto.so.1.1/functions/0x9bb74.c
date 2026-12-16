// 功能：实现 CMS_get0_RecipientInfos：查询、读取或获取所需数据；调用 FUN_0009bac8，根据条件分支处理，返回处理结果。
// 名称：CMS_get0_RecipientInfos
// 地址：0x9bb74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_CMS_RecipientInfo * CMS_get0_RecipientInfos(CMS_ContentInfo *cms)

{
  int iVar1;
  stack_st_CMS_RecipientInfo *psVar2;

  iVar1 = FUN_0009bac8(cms);
  psVar2 = (stack_st_CMS_RecipientInfo *)0x0;
  if (iVar1 != 0) {
    psVar2 = *(stack_st_CMS_RecipientInfo **)(iVar1 + 8);
  }
  return psVar2;
}
