// 功能：实现 av_hash_alloc：初始化、分配或创建对象并建立所需关联；调用 av_strcasecmp、av_mallocz、av_md5_alloc、av_murmur3_alloc、av_ripemd_alloc，操作全局量 DAT_00043468、DAT_00057ba4，按多分支选择处理路径，包含循环遍历。
// 名称：av_hash_alloc
// 地址：0x214b4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_hash_alloc(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int *__ptr;
  undefined *puVar2;
  int iVar3;

  puVar2 = &DAT_00043468;
  iVar3 = 0;
  *param_1 = 0;
  while (iVar1 = av_strcasecmp(param_2,puVar2), iVar1 != 0) {
    iVar3 = iVar3 + 1;
    if (iVar3 == 0xf) {
      return 0xffffffea;
    }
    puVar2 = *(undefined **)(&DAT_00057ba4 + iVar3 * 8);
  }
  __ptr = (int *)av_mallocz(0x10);
  if (__ptr == (int *)0x0) {
    return 0xfffffff4;
  }
  __ptr[1] = iVar3;
  switch(iVar3) {
  case 0:
    iVar3 = av_md5_alloc();
    *__ptr = iVar3;
    if (iVar3 != 0) goto LAB_00021520;
    goto LAB_0002156a;
  case 1:
    iVar3 = av_murmur3_alloc();
    *__ptr = iVar3;
    goto joined_r0x0002151e;
  case 2:
  case 3:
  case 4:
  case 5:
    iVar1 = av_ripemd_alloc();
    *__ptr = iVar1;
    break;
  case 6:
  case 7:
  case 8:
    iVar1 = av_sha_alloc();
    *__ptr = iVar1;
    if (iVar3 - 0xdU < 2) goto LAB_00021520;
    goto LAB_0002151c;
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    iVar1 = av_sha512_alloc();
    *__ptr = iVar1;
    goto joined_r0x00021534;
  case 0xd:
    iVar3 = av_crc_get_table(4);
    *param_1 = __ptr;
    __ptr[2] = iVar3;
    return 0;
  }
joined_r0x00021534:
  if (1 < iVar3 - 0xdU) {
LAB_0002151c:
    iVar3 = *__ptr;
joined_r0x0002151e:
    if (iVar3 == 0) {
LAB_0002156a:
      av_free(__ptr);
      return 0xfffffff4;
    }
  }
LAB_00021520:
  *param_1 = __ptr;
  return 0;
}
