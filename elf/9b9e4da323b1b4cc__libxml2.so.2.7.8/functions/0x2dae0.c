// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002da4a、memset、xmlStrdup、xmlDictLookup、xmlStrlen，使用字符串 "xmlCreateEntity: malloc failed"，并访问全局量 LAB_0002db46，根据条件分支处理。
// 名称：FUN_0002dae0
// 地址：0x2dae0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void * FUN_0002dae0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                   int param_6)

{
  void *__s;
  undefined4 uVar1;
  int iVar2;

  __s = (void *)(*xmlMalloc)(0x4c);
  if (__s == (void *)0x0) {
    FUN_0002da4a("xmlCreateEntity: malloc failed");
    return (void *)0x0;
  }
  memset(__s,0,0x4c);
  *(undefined4 *)((int)__s + 0x30) = param_3;
  *(undefined4 *)((int)__s + 4) = 0x11;
  *(undefined4 *)((int)__s + 0x48) = 0;
  if (param_1 == 0) {
    uVar1 = xmlStrdup(param_2);
    *(undefined4 *)((int)__s + 8) = uVar1;
    if (param_4 != 0) {
      uVar1 = xmlStrdup(param_4);
      *(undefined4 *)((int)__s + 0x34) = uVar1;
    }
    if (param_5 == 0) goto LAB_0002db46;
    uVar1 = xmlStrdup(param_5);
  }
  else {
    uVar1 = xmlDictLookup(param_1,param_2,0xffffffff);
    *(undefined4 *)((int)__s + 8) = uVar1;
    if (param_4 != 0) {
      uVar1 = xmlDictLookup(param_1,param_4,0xffffffff);
      *(undefined4 *)((int)__s + 0x34) = uVar1;
    }
    if (param_5 == 0) goto LAB_0002db46;
    uVar1 = xmlDictLookup(param_1,param_5,0xffffffff);
  }
  *(undefined4 *)((int)__s + 0x38) = uVar1;
LAB_0002db46:
  if (param_6 == 0) {
    *(undefined4 *)((int)__s + 0x28) = 0;
    *(undefined4 *)((int)__s + 0x2c) = 0;
  }
  else {
    iVar2 = xmlStrlen(param_6);
    *(int *)((int)__s + 0x2c) = iVar2;
    if ((param_1 == 0) || (4 < iVar2)) {
      uVar1 = xmlStrndup(param_6,iVar2);
    }
    else {
      uVar1 = xmlDictLookup(param_1,param_6);
    }
    *(undefined4 *)((int)__s + 0x28) = uVar1;
  }
  *(undefined4 *)((int)__s + 0x40) = 0;
  *(undefined4 *)((int)__s + 0x24) = 0;
  *(undefined4 *)((int)__s + 0x44) = 0;
  return __s;
}
