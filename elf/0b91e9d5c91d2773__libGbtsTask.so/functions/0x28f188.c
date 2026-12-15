// 功能：实现 CsrBtUtilSdcSearchStart：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtUtilBllFreeLinkedList、CsrPmemAlloc，使用字符串 "GocBtUtilSdcSearchStart"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtUtilSdcSearchStart
// 地址：0x28f188
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdcSearchStart
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  void *__s;
  undefined1 *puVar3;
  undefined4 local_34 [2];
  int local_2c;

  local_2c = __stack_chk_guard;
  local_34[0] = param_3;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"GocBtUtilSdcSearchStart");
  }
  if (param_2 == 0) {
    CsrBtUtilBllFreeLinkedList(local_34,CsrBtUtilBllPfreeWrapper);
    uVar2 = 1;
  }
  else if ((*(int *)(param_2 + 0x18) == 0) && (*(int *)(param_2 + 4) != 0)) {
    __s = (void *)CsrPmemAlloc(0x50);
    puVar3 = memset(__s,0,0x50);
    *(undefined1 **)(param_2 + 0x18) = puVar3;
    FUN_0028ead8();
    *(undefined4 *)(puVar3 + 4) = param_4;
    *(undefined4 *)(puVar3 + 8) = param_5;
    *(undefined4 *)(puVar3 + 0x44) = local_34[0];
    iVar1 = FUN_0028ddf0(param_2,puVar3);
    if (iVar1 == 0) {
      FUN_0028e344(param_1,param_2,puVar3,2,0xc,0);
      uVar2 = 1;
    }
    else {
      *puVar3 = 1;
      uVar2 = 0;
    }
  }
  else {
    CsrBtUtilBllFreeLinkedList(local_34,CsrBtUtilBllPfreeWrapper);
    uVar2 = 0;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
