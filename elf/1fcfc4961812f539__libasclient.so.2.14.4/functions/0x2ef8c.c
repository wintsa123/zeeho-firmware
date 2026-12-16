// 功能：实现 shrUnShare：处理相关业务逻辑；调用 shmdt、audioPrint，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，返回处理结果。
// 名称：shrUnShare
// 地址：0x2ef8c
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* shrUnShare(void*) */

undefined4 shrUnShare(void *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = shmdt(param_1);
  if (iVar1 == -1) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioSharedMem.cpp","shrUnShare",0x47,
               "unShare for 0x%08x Failed\n",param_1);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
