// 功能：实现 get_gattId_by_connid：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "get_gattId_by_connid"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：get_gattId_by_connid
// 地址：0x2ca1ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void get_gattId_by_connid(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"get_gattId_by_connid");
  }
  if (gattDataInstCount != 0) {
    iVar2 = 0;
    do {
      iVar3 = *(int *)(*(int *)(gattDataInst + iVar2 * 4) + 0x18);
      if ((iVar3 != 0) && (*(int *)(*(int *)(gattDataInst + iVar2 * 4) + 0x38) == param_1))
      goto LAB_002ca22a;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)gattDataInstCount);
  }
  iVar3 = -1;
LAB_002ca22a:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar3);
  }
  return;
}
