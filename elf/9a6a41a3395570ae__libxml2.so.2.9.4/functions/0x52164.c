// 功能：实现 xmlParserGetDirectory：查询、读取或获取所需数据；调用 FUN_00050678、strncpy、strlen、getcwd，操作全局量 DAT_000f6fcc、LAB_000521b0，根据条件分支处理，包含循环遍历。
// 名称：xmlParserGetDirectory
// 地址：0x52164
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlParserGetDirectory(char *param_1)

{
  size_t sVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  char acStack_410 [1023];
  undefined1 local_11;

  if (DAT_000f6fcc == 0) {
    FUN_00050678();
  }
  if (param_1 != (char *)0x0) {
    strncpy(acStack_410,param_1,0x3ff);
    local_11 = 0;
    sVar1 = strlen(acStack_410);
    pcVar4 = acStack_410 + sVar1;
    if (acStack_410 < pcVar4) {
      pcVar2 = pcVar4;
      do {
        pcVar4 = pcVar2 + -1;
        if (*pcVar2 == '/') goto LAB_000521b0;
        pcVar2 = pcVar4;
      } while (pcVar4 != acStack_410);
    }
    pcVar2 = pcVar4;
    if (*pcVar4 == '/') {
LAB_000521b0:
      if (pcVar2 == acStack_410) {
        acStack_410[1] = 0;
      }
      else {
        *pcVar2 = '\0';
      }
      uVar3 = (*xmlMemStrdup)(acStack_410);
      return uVar3;
    }
    pcVar4 = getcwd(acStack_410,0x400);
    if (pcVar4 != (char *)0x0) {
      local_11 = 0;
      uVar3 = (*xmlMemStrdup)(acStack_410);
      return uVar3;
    }
  }
  return 0;
}
