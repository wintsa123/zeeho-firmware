// 功能：写入 to_file。
// 名称：write_to_file
// 地址：0x2b86b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void write_to_file(char *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  ssize_t sVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"write_to_file %s:%d",param_1,param_3);
  }
  iVar2 = open(param_1,0x241,0x1b6);
  if (iVar2 < 0) {
    iVar7 = ap_is_log_enable();
    if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      __android_log_print(6,&DAT_002fd634,"write_to_file error,fd:%d,err:%s",iVar2,pcVar6);
    }
    uVar4 = 0xffffffff;
  }
  else {
    if (0 < param_3) {
      iVar7 = 0;
      do {
        sVar3 = write(iVar2,(void *)(param_2 + iVar7),param_3 - iVar7);
        if (sVar3 < 1) {
          iVar7 = ap_is_log_enable();
          if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
            __android_log_print(6,&DAT_002fd634,"write_to_file error,write_len:%d",sVar3);
          }
          close(iVar2);
          uVar4 = 0xfffffffe;
          goto LAB_002b871c;
        }
        iVar7 = iVar7 + sVar3;
      } while (iVar7 < param_3);
    }
    fsync(iVar2);
    close(iVar2);
    uVar4 = 0;
  }
LAB_002b871c:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
