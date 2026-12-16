// 功能：实现 av_hmac_alloc：初始化、分配或创建对象并建立所需关联；调用 av_mallocz、av_md5_alloc、av_free、av_sha512_alloc、av_sha_alloc，操作全局量 LAB_0001869e_1、LAB_00018698_1，按多分支选择处理路径，返回处理结果。
// 名称：av_hmac_alloc
// 地址：0x217e8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int * av_hmac_alloc(undefined4 param_1)

{
  int *__ptr;
  int iVar1;
  undefined1 *puVar2;

  __ptr = (int *)av_mallocz(0x9c);
  if (__ptr == (int *)0x0) {
    return (int *)0x0;
  }
  switch(param_1) {
  case 0:
    __ptr[1] = 0x40;
    __ptr[2] = 0x10;
    __ptr[5] = (int)(av_md5_init + 1);
    __ptr[4] = (int)(av_md5_update + 1);
    __ptr[3] = (int)(av_md5_final + 1);
    iVar1 = av_md5_alloc();
    *__ptr = iVar1;
    goto joined_r0x00021832;
  case 1:
    iVar1 = 0x14;
    puVar2 = &LAB_0001869e_1;
    break;
  default:
    av_free(__ptr);
    return (int *)0x0;
  case 10:
    iVar1 = 0x1c;
    puVar2 = &LAB_00018698_1;
    break;
  case 0xb:
    iVar1 = 0x20;
    puVar2 = &LAB_00018690_1;
    break;
  case 0xc:
    iVar1 = 0x30;
    puVar2 = &LAB_00018688_1;
    goto LAB_0002181a;
  case 0xd:
    iVar1 = 0x40;
    puVar2 = &LAB_00018680_1;
LAB_0002181a:
    __ptr[5] = (int)puVar2;
    __ptr[1] = 0x80;
    __ptr[2] = iVar1;
    __ptr[4] = (int)(av_sha512_update + 1);
    __ptr[3] = (int)(av_sha512_final + 1);
    iVar1 = av_sha512_alloc();
    *__ptr = iVar1;
joined_r0x00021832:
    if (iVar1 != 0) {
      return __ptr;
    }
    goto LAB_00021834;
  }
  __ptr[5] = (int)puVar2;
  __ptr[1] = 0x40;
  __ptr[2] = iVar1;
  __ptr[4] = (int)(av_sha_update + 1);
  __ptr[3] = (int)(av_sha_final + 1);
  iVar1 = av_sha_alloc();
  *__ptr = iVar1;
  if (iVar1 == 0) {
LAB_00021834:
    av_free(__ptr);
    __ptr = (int *)0x0;
  }
  return __ptr;
}
