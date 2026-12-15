// 功能：实现 dealloc：清理、释放相关资源或注销对象；调用 android::SimpleBestFitAllocator::dealloc、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：dealloc
// 地址：0x2f2c4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::SimpleBestFitAllocator::dealloc(unsigned int) */

uint * __thiscall
android::SimpleBestFitAllocator::dealloc(SimpleBestFitAllocator *this,uint param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;

  puVar2 = *(uint **)(this + 0x18);
  while( true ) {
    if (puVar2 == (uint *)0x0) {
      return (uint *)0x0;
    }
    if (*puVar2 == param_1 >> 5) break;
    puVar2 = (uint *)puVar2[3];
  }
  *(byte *)((int)puVar2 + 7) = *(byte *)((int)puVar2 + 7) & 0xf | 0x10;
  puVar4 = puVar2;
  do {
    puVar3 = (uint *)puVar4[2];
    puVar5 = (uint *)puVar4[3];
    if ((puVar3 != (uint *)0x0) &&
       ((uVar1 = puVar4[1], (*(byte *)((int)puVar3 + 7) & 0xf0) != 0 || ((uVar1 & 0xfffffff) == 0)))
       ) {
      puVar3[3] = (uint)puVar5;
      puVar3[1] = puVar3[1] & 0xf0000000 | (uVar1 & 0xfffffff) + (puVar3[1] & 0xfffffff) & 0xfffffff
      ;
      if (puVar4[3] == 0) {
        *(uint **)(this + 0x1c) = puVar3;
      }
      else {
        *(uint **)(puVar4[3] + 8) = puVar3;
      }
      operator_delete(puVar4,0x10);
      puVar2 = puVar3;
    }
  } while ((puVar5 != (uint *)0x0) && (puVar4 = puVar5, (*(byte *)((int)puVar5 + 7) & 0xf0) != 0));
  return puVar2;
}
