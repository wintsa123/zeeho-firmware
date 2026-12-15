// 功能：ZepRender：写入 Frame。
// 名称：writeFrame
// 地址：0x145a4
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

/* ZepRender::writeFrame(int, unsigned char*, int, long long, long long) */

undefined4
ZepRender::writeFrame(int param_1,uchar *param_2,int param_3,longlong param_4,longlong param_5)

{
  size_t sVar1;
  void *__dest;
  int iVar2;
  size_t in_r3;
  int *piVar3;
  undefined4 *param1;
  uint param1_00;
  bool bVar4;

  bVar4 = param_3 == 0;
  sVar1 = 0;
  if (!bVar4) {
    sVar1 = in_r3;
  }
  if ((bVar4 || in_r3 == 0) || (int)sVar1 < 0) {
    param_2 = (uchar *)0x1;
  }
  param1 = *(undefined4 **)(param_1 + 0x28);
  if ((!bVar4 && in_r3 != 0) && (int)sVar1 >= 0) {
    param_2 = (uchar *)0x0;
  }
  if (param1 == (undefined4 *)0x0) {
    param_2 = (uchar *)0x1;
  }
  if (param_2 != (uchar *)0x0) {
    printf("bad param es_handle=0x%x, size=%d, addr=0x%x\n",(uint)param1,in_r3,param_3);
    return 1;
  }
  piVar3 = (int *)param1[0x57];
  param1_00 = in_r3 + 5;
  if ((uint)piVar3[2] < param1_00) {
    printf("es mem size is %d, but the buffer size is %d\n",param1_00,piVar3[2]);
    return 1;
  }
  __dest = (void *)piVar3[1];
  if ((__dest != (void *)param_3) && (*piVar3 != param_3)) {
    memcpy(__dest,(void *)param_3,in_r3);
    __dest = *(void **)(param1[0x57] + 4);
  }
  if (*(char *)(param1 + 0x58) != '\0') {
    *(undefined1 *)((int)__dest + in_r3) = 0;
    *(undefined1 *)(*(int *)(param1[0x57] + 4) + in_r3 + 1) = 0;
    *(undefined1 *)(*(int *)(param1[0x57] + 4) + in_r3 + 2) = 0;
    *(undefined1 *)(*(int *)(param1[0x57] + 4) + in_r3 + 3) = 1;
    *(undefined1 *)(*(int *)(param1[0x57] + 4) + in_r3 + 4) = 0;
    __dest = *(void **)(param1[0x57] + 4);
    in_r3 = param1_00;
  }
  hwmem_cache_clean(__dest,in_r3);
  param1[0x23] = in_r3;
  *(longlong *)(param1 + 0x24) = param_5;
  *(longlong *)(param1 + 0x26) = param_4;
  param1[0x22] = 0;
  *(undefined1 *)((int)param1 + 0xa2) = 0;
  *(undefined2 *)(param1 + 0x28) = 0x101;
  if (*(char *)((int)param1 + 0x161) != '\0') {
    iVar2 = PE_ES_GetInitialInfo(*param1,param1 + 0x22,param1 + 0x33);
    if (iVar2 != 0) {
      puts("PE_ES_GetInitialInfo failed.");
      return 1;
    }
    *(undefined1 *)((int)param1 + 0x161) = 0;
    iVar2 = param1[0x23] - param1[0x49];
    param1[0x23] = iVar2;
    param1[0x22] = param1[0x22] + param1[0x49];
    if (iVar2 == 0) {
      return 0;
    }
  }
  iVar2 = PE_ES_Feed(*param1,param1 + 0x22,param1 + 0x2e);
  if (iVar2 == 0) {
    return 0;
  }
  if (iVar2 == 0xe) {
    printf("PE_ES_Feed failed %d\n",0xe);
    return 2;
  }
  if (iVar2 == 0xf) {
    printf("PE_ES_Feed failed %d\n",0xf);
    return 3;
  }
  printf("PE_ES_Feed failed %d\n",iVar2);
  return 1;
}
