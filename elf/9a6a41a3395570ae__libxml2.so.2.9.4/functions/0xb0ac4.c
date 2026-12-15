// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlHashLookup、FUN_000abcac、xmlStrdup、xmlHashAddEntry、__xmlGenericError，使用字符串 "adding types library "，并访问全局量 DAT_000f7c6c，根据条件分支处理。
// 名称：FUN_000b0ac4
// 地址：0xb0ac4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_000b0ac4(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  code *pcVar5;

  if ((DAT_000f7c6c == 0) || (param_1 == 0)) {
    uVar4 = 0xffffffff;
  }
  else {
    iVar1 = xmlHashLookup(DAT_000f7c6c,param_1,param_3,param_4,param_4);
    if (iVar1 == 0) {
      piVar2 = (int *)(*xmlMalloc)(0x1c);
      if (piVar2 == (int *)0x0) {
        FUN_000abcac(0,"adding types library\n");
        uVar4 = 0xffffffff;
      }
      else {
        *piVar2 = 0;
        piVar2[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        piVar2[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        piVar2[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        piVar2[3] = 0;
        piVar2[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        piVar2[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        piVar2[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        iVar1 = xmlStrdup(param_1);
        piVar2[1] = 0;
        piVar2[5] = param_5;
        piVar2[2] = param_2;
        piVar2[3] = param_3;
        piVar2[4] = param_4;
        piVar2[6] = param_6;
        *piVar2 = iVar1;
        iVar1 = xmlHashAddEntry(DAT_000f7c6c,param_1,piVar2);
        if (iVar1 < 0) {
          puVar3 = (undefined4 *)__xmlGenericError(iVar1);
          pcVar5 = (code *)*puVar3;
          puVar3 = (undefined4 *)__xmlGenericErrorContext();
          (*pcVar5)(*puVar3,"Relax-NG types library failed to register \'%s\'\n",param_1);
          if (*piVar2 != 0) {
            (*xmlFree)();
          }
          (*xmlFree)(piVar2);
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = 0;
        }
      }
    }
    else {
      puVar3 = (undefined4 *)__xmlGenericError();
      pcVar5 = (code *)*puVar3;
      puVar3 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar5)(*puVar3,"Relax-NG types library \'%s\' already registered\n",param_1);
      uVar4 = 0xffffffff;
    }
  }
  return uVar4;
}
