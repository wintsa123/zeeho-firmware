// 功能：内部函数：中止执行流程或报告断言失败；调用 opendir、readdir64、listCheckNode、snprintf、MFiLog，使用字符串 "ctx"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00014334
// 地址：0x14334
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void FUN_00014334(int param_1,undefined4 *param_2)

{
  char *__assertion;
  DIR *__dirp;
  dirent64 *pdVar1;
  int iVar2;
  uint __line;
  char acStack_120 [256];

  if (param_2 == (undefined4 *)0x0) {
    __line = 0xb2;
    __assertion = "ctx";
  }
  else {
    if (param_1 != 0) {
      __dirp = opendir((char *)(param_1 + 4));
      if (__dirp != (DIR *)0x0) {
        pdVar1 = readdir64(__dirp);
        while (pdVar1 != (dirent64 *)0x0) {
          iVar2 = listCheckNode(param_2[5],pdVar1->d_name);
          if (iVar2 != 0) {
            snprintf(acStack_120,0x100,"%s/%s",(char *)(param_1 + 4),pdVar1->d_name);
            MFiLog("InotifyDetector","[%s] add",acStack_120);
            (*(code *)*param_2)(acStack_120,param_2[2]);
          }
          pdVar1 = readdir64(__dirp);
        }
        closedir(__dirp);
      }
      return;
    }
    __line = 0xb3;
    __assertion = "data";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/InotifyDetector.c",__line,"WatchListPreDetectHandler");
}
