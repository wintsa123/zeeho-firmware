// 功能：实现 tsearch：处理相关业务逻辑；调用 FUN_41e06f88、malloc，操作全局量 LAB_41e070c4，根据条件分支处理，包含循环遍历。
// 名称：tsearch
// 地址：0x41e070a4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void * tsearch(void *__key,void **__rootp,__compar_fn_t __compar)

{
  int iVar1;
  void **ppvVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  void **ppvVar6;
  void **ppvVar7;
  int iVar8;

  if (__rootp != (void **)0x0) {
    puVar4 = (undefined4 *)((uint)*__rootp & 0xfffffffe);
    if (puVar4 == (undefined4 *)0x0) {
      iVar5 = 0;
      ppvVar7 = (void **)0x0;
    }
    else {
      puVar4[1] = puVar4[1] & 0xfffffffe;
      ppvVar2 = (void **)0x0;
      ppvVar6 = __rootp;
      ppvVar7 = (void **)0x0;
      iVar1 = 0;
      iVar8 = 0;
      while( true ) {
        iVar5 = iVar1;
        __rootp = ppvVar6;
        ppvVar6 = (void **)(puVar4 + 2);
        if (puVar4 == (undefined4 *)0x0) break;
        iVar1 = (*__compar)(__key,(void *)*puVar4);
        if (iVar1 == 0) {
          return puVar4;
        }
        FUN_41e06f88(*__rootp,ppvVar7,ppvVar2,iVar5,iVar8,0);
        if (iVar1 < 0) {
          ppvVar6 = (void **)(puVar4 + 1);
          uVar3 = puVar4[1];
        }
        else {
          uVar3 = puVar4[2];
        }
        if ((uVar3 & 0xfffffffe) == 0) goto LAB_41e070c4;
        puVar4 = (undefined4 *)((uint)*ppvVar6 & 0xfffffffe);
        ppvVar2 = ppvVar7;
        ppvVar7 = __rootp;
        iVar8 = iVar5;
      }
    }
    iVar1 = iVar5;
    ppvVar6 = __rootp;
LAB_41e070c4:
    puVar4 = malloc(0xc);
    if (puVar4 != (undefined4 *)0x0) {
      *ppvVar6 = (void *)((uint)*ppvVar6 & 1 | (uint)puVar4);
      *puVar4 = __key;
      puVar4[1] = 1;
      puVar4[2] = 0;
      if (ppvVar6 == __rootp) {
        return puVar4;
      }
      FUN_41e06f88(*ppvVar6,__rootp,ppvVar7,iVar1,iVar5,1);
      return puVar4;
    }
  }
  return (void *)0x0;
}
