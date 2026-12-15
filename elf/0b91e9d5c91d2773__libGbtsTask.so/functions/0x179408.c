// 功能：实现 csrBtHfGetNewInstanceId：初始化、分配或创建对象并建立所需关联；调用 block，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：csrBtHfGetNewInstanceId
// 地址：0x179408
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00179464) */

void csrBtHfGetNewInstanceId(int param_1,uint param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  uVar2 = 0;
  cVar1 = '\x01';
  while ((int)uVar2 < (int)(param_3 + param_2)) {
    if (uVar2 < param_2) {
      iVar4 = (int)(short)uVar2;
      iVar3 = *(int *)(param_1 + 0x20);
    }
    else {
      iVar4 = uVar2 - param_2;
      iVar3 = *(int *)(param_1 + 0x24);
    }
    if (*(char *)(iVar3 + iVar4 * 0xe8 + 0xd) == cVar1) {
      cVar1 = cVar1 + '\x01';
      uVar2 = 0;
    }
    else {
      uVar2 = uVar2 + 1 & 0xff;
    }
  }
  return;
}
