// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0006aa76、xmlHashLookup，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006ac2c
// 地址：0x6ac2c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0006ac2c(int param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;

  if (param_1 != 0) {
    if (param_2 == (char *)0x0) {
      pcVar1 = (char *)0x0;
    }
    else {
      pcVar1 = (char *)FUN_0006aa76(param_2);
      if (pcVar1 != (char *)0x0) {
        if (*pcVar1 == '\0') {
          param_2 = (char *)0x0;
        }
        else {
          param_2 = pcVar1;
        }
      }
    }
    iVar2 = xmlHashLookup(param_1,param_2);
    if (iVar2 == 0) {
      if (pcVar1 != (char *)0x0) {
        (*xmlFree)(pcVar1);
        return 0;
      }
    }
    else {
      if (*(int *)(iVar2 + 0xc) == 0xe) {
        if (pcVar1 != (char *)0x0) {
          (*xmlFree)(pcVar1);
        }
        return *(undefined4 *)(iVar2 + 0x18);
      }
      if (pcVar1 != (char *)0x0) {
        (*xmlFree)(pcVar1);
      }
    }
  }
  return 0;
}
