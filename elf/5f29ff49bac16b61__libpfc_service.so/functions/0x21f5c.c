// 功能：实现 bg_parsing_cmd：处理相关业务逻辑；调用 spplfctrl::PlatformControl::bg_parsing_cmd、popen、fgets、__android_log_print、atoi，使用字符串 "[%s %d] open failed !"，根据条件分支处理，返回处理结果。
// 名称：bg_parsing_cmd
// 地址：0x21f5c
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::bg_parsing_cmd(char*, int*) */

void spplfctrl::PlatformControl::bg_parsing_cmd(char *param_1,int *param_2)

{
  FILE *__stream;
  int iVar1;
  int *in_r2;
  char *pcVar2;
  undefined4 uVar3;
  char acStack_18 [8];

  __stream = popen((char *)param_2,"r");
  if (__stream == (FILE *)0x0) {
    uVar3 = 0x5cd;
    pcVar2 = "[%s %d] open failed\n!";
  }
  else {
    pcVar2 = fgets(acStack_18,8,__stream);
    if (pcVar2 == (char *)0x0) {
      __android_log_print(5,"PlatformControlImpl","[%s %d] cmd result is NULL\n","bg_parsing_cmd",
                          0x5d7,param_2);
    }
    else {
      iVar1 = atoi(acStack_18);
      *in_r2 = iVar1;
    }
    iVar1 = pclose(__stream);
    if (iVar1 != -1) {
      return;
    }
    uVar3 = 0x5dc;
    pcVar2 = "[%s %d] close failed!\n";
  }
  __android_log_print(6,"PlatformControlImpl",pcVar2,"bg_parsing_cmd",uVar3,param_2);
  return;
}
