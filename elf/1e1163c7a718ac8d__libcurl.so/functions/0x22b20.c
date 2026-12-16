// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020e30、curl_easy_strerror、curl_slist_free_all、FUN_00039c60，使用字符串 "a DoH request is completed, %u to go"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022b20
// 地址：0x22b20
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00022b20(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x658);
  puVar2 = *(undefined4 **)(iVar4 + 0x110);
  puVar2[0x10f] = puVar2[0x10f] + -1;
  FUN_00020e30(iVar4,"a DoH request is completed, %u to go");
  if (param_2 == 0) {
    iVar3 = puVar2[0x10f];
  }
  else {
    uVar1 = curl_easy_strerror(param_2);
    FUN_00020e30(iVar4,"DoH request %s",uVar1);
    iVar3 = puVar2[0x10f];
  }
  if (iVar3 == 0) {
    curl_slist_free_all(*puVar2);
    *puVar2 = 0;
    FUN_00039c60(iVar4,8,0,0,8);
    return 0;
  }
  return 0;
}
