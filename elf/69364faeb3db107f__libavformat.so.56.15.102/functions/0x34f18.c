// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 block、memcpy、av_malloc、av_aes_crypt、ffurl_write，操作全局量 LAB_00034fa8、LAB_00034f68，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00034f18
// 地址：0x34f18
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00034f5a) */

size_t FUN_00034f18(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  size_t __n;
  int iVar8;
  void *pvVar9;

  iVar7 = *(int *)(param_1 + 8);
  uVar5 = *(int *)(iVar7 + 0x1324) + param_3;
  __n = uVar5 & 0xf;
  if (-1 < (int)-uVar5) {
    __n = -(-uVar5 & 0xf);
  }
  iVar6 = uVar5 - __n;
  if (iVar6 == 0) {
    memcpy((void *)(*(int *)(iVar7 + 0x1324) + 0x1314 + iVar7),param_2,param_3);
    goto LAB_00034fa8;
  }
  iVar1 = av_malloc(iVar6);
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  iVar4 = *(int *)(iVar7 + 0x1324);
  iVar8 = (int)(iVar6 + 0xfU & iVar6 >> 0x20) >> 4;
  if (iVar4 == 0) {
    uVar2 = *(undefined4 *)(iVar7 + 0x1310);
LAB_00034f68:
    iVar4 = iVar1;
    pvVar9 = param_2;
  }
  else {
    iVar8 = iVar8 + -1;
    memcpy((void *)(iVar4 + 0x1314 + iVar7),param_2,0x10 - iVar4);
    av_aes_crypt(*(undefined4 *)(iVar7 + 0x1310),iVar1,iVar7 + 0x1314,1,
                 *(undefined4 *)(iVar7 + 0x1304),0);
    uVar2 = *(undefined4 *)(iVar7 + 0x1310);
    if (*(int *)(iVar7 + 0x1324) == 0) goto LAB_00034f68;
    iVar4 = iVar1 + 0x10;
    pvVar9 = (void *)((0x10 - *(int *)(iVar7 + 0x1324)) + (int)param_2);
  }
  av_aes_crypt(uVar2,iVar4,pvVar9,iVar8,*(undefined4 *)(iVar7 + 0x1304),0);
  sVar3 = ffurl_write(*(undefined4 *)(iVar7 + 4),iVar1,iVar6);
  av_free(iVar1);
  if ((int)sVar3 < 0) {
    return sVar3;
  }
  memcpy((void *)(iVar7 + 0x1314),(void *)((param_3 - __n) + (int)param_2),__n);
LAB_00034fa8:
  *(size_t *)(iVar7 + 0x1324) = __n;
  return param_3;
}
