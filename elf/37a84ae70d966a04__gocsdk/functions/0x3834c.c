// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fread、fseek、FUN_0001e62c、get_log_level、__android_log_print，使用字符串 "Error:is not a riff/wave file "，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_0003834c
// 地址：0x3834c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0003834c(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_40;
  uint local_3c;
  int local_38 [2];
  int local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  if (wave_fp == (FILE *)0x0) {
    uVar2 = 0;
  }
  else {
    fread(local_38,0xc,1,wave_fp);
    if ((local_38[0] == 0x46464952) && (local_30 == 0x45564157)) {
      while( true ) {
        while (fread(&local_40,8,1,wave_fp), local_40 == 0x20746d66) {
          fread(param_1,0x10,1,wave_fp);
          if (0x10 < local_3c) {
            fseek(wave_fp,local_3c - 0x10,1);
          }
        }
        if (local_40 == 0x61746164) break;
        fseek(wave_fp,local_3c,1);
      }
      uVar2 = 1;
    }
    else {
      iVar1 = FUN_0001e62c();
      if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 1)) {
        uVar2 = 0;
      }
      else {
        __android_log_print(6,&DAT_00088cf8,"Error:is not a riff/wave file\n");
        uVar2 = 0;
      }
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
