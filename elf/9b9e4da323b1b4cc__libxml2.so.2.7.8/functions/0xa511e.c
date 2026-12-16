// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathCtxtCompile、FUN_000a50d0、FUN_000a4d50，使用字符串 "Failed to compile test expression %s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a511e
// 地址：0xa511e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 *
FUN_000a511e(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else if (param_3 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else if (param_4 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else if (param_5 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    iVar1 = xmlXPathCtxtCompile(*(undefined4 *)(param_1 + 0x24),param_5,param_3,param_4,param_1,
                                param_2);
    if (iVar1 == 0) {
      FUN_000a50d0(param_1,param_4,0x6df,"Failed to compile test expression %s",param_5);
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(*xmlMalloc)(0x18);
      if (puVar2 == (undefined4 *)0x0) {
        FUN_000a4d50(param_1,"allocating schema test",param_4);
      }
      else {
        puVar2[1] = param_2;
        puVar2[2] = param_4;
        puVar2[3] = param_5;
        puVar2[4] = iVar1;
        puVar2[5] = param_6;
        *puVar2 = 0;
        puVar4 = *(undefined4 **)(param_3 + 0x10);
        if (*(undefined4 **)(param_3 + 0x10) == (undefined4 *)0x0) {
          *(undefined4 **)(param_3 + 0x10) = puVar2;
        }
        else {
          do {
            puVar3 = puVar4;
            puVar4 = (undefined4 *)*puVar3;
          } while (puVar4 != (undefined4 *)0x0);
          *puVar3 = puVar2;
        }
      }
    }
  }
  return puVar2;
}
