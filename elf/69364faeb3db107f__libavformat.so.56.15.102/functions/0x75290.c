// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_malloc、avio_seek、memcpy、av_mallocz，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00075290
// 地址：0x75290
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00075290(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  void *__dest;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  void *__src;
  undefined8 uVar7;

  uVar7 = av_malloc((param_1[1] + -1) * 400 + 0x1a8);
  puVar1 = (undefined8 *)uVar7;
  uVar7 = avio_seek(*param_2,(int)((ulonglong)uVar7 >> 0x20),0,0,1);
  uVar2 = param_1[6];
  iVar5 = param_1[1];
  __src = (void *)*param_1;
  uVar3 = param_1[3];
  *(int *)(puVar1 + 2) = iVar5;
  *(undefined4 *)(puVar1 + 1) = uVar3;
  *(undefined4 *)((int)puVar1 + 0xc) = uVar2;
  *puVar1 = uVar7;
  memcpy(puVar1 + 3,__src,iVar5 * 400);
  if (0 < iVar5) {
    iVar6 = 0;
    iVar5 = 0;
    while( true ) {
      iVar6 = iVar6 + 1;
      __dest = (void *)av_mallocz(*(int *)((int)__src + iVar5 + 4) + 0x20);
      *(void **)((int)__src + iVar5) = __dest;
      memcpy(__dest,*(void **)((int)(puVar1 + 3) + iVar5),*(size_t *)((int)__src + iVar5 + 8));
      iVar4 = param_1[1];
      *(undefined4 *)((int)__src + iVar5 + 0x180) = 0;
      *(undefined4 *)((int)__src + iVar5 + 0x184) = 0;
      if (iVar4 <= iVar6) break;
      __src = (void *)*param_1;
      iVar5 = iVar5 + 400;
    }
  }
  param_1[6] = puVar1;
  return 0;
}
