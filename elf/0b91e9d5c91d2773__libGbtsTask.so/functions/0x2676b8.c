// 功能：实现 dm_sm_acl_closed：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_00267174、FUN_00266c70，使用字符串 "dm_sm_acl_closed:%x"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：dm_sm_acl_closed
// 地址：0x2676b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_acl_closed(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"dm_sm_acl_closed:%x",param_2);
  }
  if ((-1 < param_2 << 0x11) && (iVar2 = *(int *)(param_1 + 0x50), iVar2 != 0)) {
    iVar3 = param_1 + 8;
    do {
      switch(*(undefined2 *)(iVar2 + 4)) {
      case 0x385:
        FUN_00267174(iVar2 + 4,2);
        break;
      case 0x38b:
        FUN_00266c70(iVar3,0);
        break;
      case 0x38c:
        FUN_00266d90(iVar3,0);
        break;
      case 0x38e:
        FUN_00266ed8(iVar3,2);
        break;
      case 0x38f:
        FUN_00266ed8(iVar3,0xff);
      }
      FUN_00264f5c(param_1 + 0x50);
      iVar2 = *(int *)(param_1 + 0x50);
    } while (iVar2 != 0);
  }
  FUN_002675b4(param_1,5);
  dm_sm_acl_reset(param_1 + 0x48);
  iVar2 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 0x48) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
