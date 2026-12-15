// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000221d0、FUN_0001dff4、FUN_0002a528，使用字符串 "NullSepFileArray"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000203a0
// 地址：0x203a0
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000203a0(undefined4 param_1,int *param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int local_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [8];

  iVar3 = FUN_000221d0(8000,"NullSepFileArray",0);
  *param_2 = iVar3;
  iVar3 = FUN_0001dff4(param_1,&local_1c,auStack_18,auStack_14,0x100000,0);
  if (iVar3 == 0) {
    *(undefined4 *)*param_2 = 0;
    return;
  }
  iVar3 = 1;
  param_2 = (int *)*param_2;
  iVar4 = 1;
  *param_2 = local_1c;
  do {
    do {
      pcVar1 = (char *)(local_1c + iVar3);
      iVar3 = iVar3 + 1;
    } while (*pcVar1 != '\0');
    cVar2 = *(char *)(local_1c + iVar3);
    while( true ) {
      if (cVar2 == '\0') {
        param_2[iVar4] = 0;
        return;
      }
      param_2[iVar4] = local_1c + iVar3;
      if (1999 < iVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_0002a528("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_linux.cc"
                     ,0x23f,"((count)) <= ((arr_size - 1))",iVar4 >> 0x1f,iVar4,iVar4 >> 0x1f,1999,0
                    );
      }
      iVar4 = iVar4 + 1;
      pcVar1 = (char *)(local_1c + iVar3);
      iVar3 = iVar3 + 1;
      if (*pcVar1 != '\0') break;
      cVar2 = *(char *)(local_1c + iVar3);
    }
  } while( true );
}
