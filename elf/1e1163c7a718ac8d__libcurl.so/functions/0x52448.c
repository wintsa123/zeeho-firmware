// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ENGINE_get_first、ENGINE_get_id、curl_slist_append、curl_slist_free_all、ENGINE_get_next，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00052448
// 地址：0x52448
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00052448(void)

{
  ENGINE *e;
  char *pcVar1;
  int iVar2;
  int iVar3;

  e = ENGINE_get_first();
  if (e == (ENGINE *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar3 = 0;
    do {
      pcVar1 = ENGINE_get_id(e);
      iVar2 = curl_slist_append(iVar3,pcVar1);
      if (iVar2 == 0) {
        curl_slist_free_all(iVar3);
        return 0;
      }
      e = ENGINE_get_next(e);
      iVar3 = iVar2;
    } while (e != (ENGINE *)0x0);
  }
  return iVar2;
}
