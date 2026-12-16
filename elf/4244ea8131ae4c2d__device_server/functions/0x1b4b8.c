// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、usb::setValue、android::String8::format、fopen64、fwrite，使用字符串 "file"，并访问全局量 DAT_000292cd，根据条件分支处理。
// 名称：FUN_0001b4b8
// 地址：0x1b4b8
// 组件：device_server
// 反编译器：Ghidra 12.2

bool FUN_0001b4b8(char *param_1,undefined4 param_2)

{
  FILE *__s;
  size_t sVar1;
  int iVar2;
  bool bVar3;
  void *local_1c [2];

  if (param_1 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("file","UsbManagerImpl.cpp",799,"bool usb::setValue(const char*, uint32_t)");
  }
  android::String8::format((char *)local_1c,&DAT_000292cd,param_2);
  __s = fopen64(param_1,"r+");
  if (__s == (FILE *)0x0) {
    bVar3 = false;
  }
  else {
    if (local_1c[0] == (void *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)((int)local_1c[0] + -0xc);
    }
    sVar1 = fwrite(local_1c[0],1,iVar2 - 1U,__s);
    bVar3 = sVar1 == iVar2 - 1U;
    if (bVar3) {
      __android_log_print(4,"UsbManagerImpl","set \'%s\'=\'%s\'",param_1,local_1c[0]);
    }
    else {
      __android_log_print(5,"UsbManagerImpl","write data(%s) to file(%s) failed",local_1c[0],param_1
                         );
    }
    fclose(__s);
  }
  android::String8::~String8((String8 *)local_1c);
  return bVar3;
}
