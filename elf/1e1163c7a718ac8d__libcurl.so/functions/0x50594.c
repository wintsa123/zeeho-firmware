// 功能：实现 curl_version_info：处理相关业务逻辑；调用 thunk_FUN_000522f8，操作全局量 DAT_00076ef8、DAT_00076ce0，根据条件分支处理，包含循环遍历。
// 名称：curl_version_info
// 地址：0x50594
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void curl_version_info(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  thunk_FUN_000522f8(&DAT_00076ef8,0x50,param_3,param_4,param_4);
  pcVar2 = (code *)0x0;
  uVar6 = 0;
  DAT_00076ce0 = &DAT_00076ef8;
  piVar3 = &DAT_00074ccc;
  iVar4 = 0;
  while( true ) {
    if ((pcVar2 == (code *)0x0) || (iVar1 = (*pcVar2)(&DAT_00076ccc), iVar5 = iVar4, iVar1 != 0)) {
      iVar5 = iVar4 + 1;
      uVar6 = uVar6 | piVar3[2];
      (&DAT_00076f48)[iVar4] = *piVar3;
    }
    if (piVar3[3] == 0) break;
    pcVar2 = (code *)piVar3[4];
    piVar3 = piVar3 + 3;
    iVar4 = iVar5;
  }
  DAT_00076cdc = uVar6;
  (&DAT_00076f48)[iVar5] = 0;
  return;
}
