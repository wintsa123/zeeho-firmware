// 功能：实现 filtersSetConfig：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail，使用字符串 "Did not find a codec filter that supports \'s…"，并访问全局量 LAB_00119f8c，根据条件分支处理。
// 名称：filtersSetConfig
// 地址：0x119f50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void filtersSetConfig(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_1 + 0xc4);
  if (iVar2 == 0) {
LAB_00119f8c:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,
                          "Did not find a codec filter that supports \'set configuration\'\n");
    }
    if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(0xc1);
    }
    return;
  }
  uVar3 = *(byte *)(iVar2 + 4) & 0xc;
  if ((*(byte *)(iVar2 + 4) & 0xc) == 0) {
    piVar4 = (int *)(param_1 + 0xc4);
    do {
      piVar4 = piVar4 + 1;
      iVar2 = *piVar4;
      uVar3 = uVar3 + 1;
      if (iVar2 == 0) goto LAB_00119f8c;
    } while ((*(byte *)(iVar2 + 4) & 0xc) == 0);
  }
  else {
    uVar3 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x00119fc2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar2 + 0x28))(param_1 + (uVar3 + (uint)*(byte *)(param_1 + 0x10) * 0xc) * 4 + 0x44);
  return;
}
