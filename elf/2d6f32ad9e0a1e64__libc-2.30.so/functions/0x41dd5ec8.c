// 功能：实现 wcwidth：处理相关业务逻辑；调用 coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：wcwidth
// 地址：0x41dd5ec8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int wcwidth(wchar_t __c)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar4 = *(uint **)(*(int *)*puVar2 + 0x54);
  uVar3 = (uint)__c >> (*puVar4 & 0xff);
  if ((puVar4[1] <= uVar3) || (puVar4[uVar3 + 5] == 0)) {
    return -1;
  }
  iVar1 = *(int *)((int)puVar4 +
                  puVar4[uVar3 + 5] + ((uint)__c >> (puVar4[2] & 0xff) & puVar4[3]) * 4);
  if (iVar1 == 0) {
    return -1;
  }
  uVar3 = (uint)*(byte *)((int)puVar4 + (__c & puVar4[4]) + iVar1);
  if (uVar3 == 0xff) {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
