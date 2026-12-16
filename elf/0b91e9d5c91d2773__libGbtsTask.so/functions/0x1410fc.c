// 功能：实现 addr_to_str：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、sprintf、__stack_chk_fail，使用字符串 "addr_to_str:str==NULL "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：addr_to_str
// 地址：0x1410fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void addr_to_str(char *param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (param_1 == (char *)0x0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"addr_to_str:str==NULL\n");
      uVar2 = 0;
      goto LAB_00141124;
    }
  }
  else {
    if (param_2 != (uint *)0x0) {
      sprintf(param_1,"%04X%02X%06X",(uint)*(ushort *)((int)param_2 + 6),(uint)(byte)param_2[1],
              *param_2);
      uVar2 = 1;
      goto LAB_00141124;
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"addr_to_str:addr==NULL\n");
      uVar2 = 0;
      goto LAB_00141124;
    }
  }
  uVar2 = 0;
LAB_00141124:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
