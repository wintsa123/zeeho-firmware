// 功能：实现 av_get_random_seed：查询、读取或获取所需数据；调用 block、avpriv_open、read、close、clock，使用字符串 "/dev/urandom"，并访问全局量 DAT_00069804，根据条件分支处理。
// 名称：av_get_random_seed
// 地址：0x2b988
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002bb2e) */

int av_get_random_seed(void)

{
  int iVar1;
  int iVar2;
  ssize_t sVar3;
  clock_t cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  int local_b8;
  uint local_b4 [4];
  uint local_a4;
  undefined1 auStack_a0 [124];

  iVar2 = avpriv_open("/dev/urandom",0);
  if (iVar2 != -1) {
    sVar3 = read(iVar2,&local_b8,4);
    close(iVar2);
    if (sVar3 == 4) {
      return local_b8;
    }
  }
  iVar2 = avpriv_open("/dev/random",0);
  if (iVar2 != -1) {
    sVar3 = read(iVar2,&local_b8,4);
    close(iVar2);
    if (sVar3 == 4) {
      return local_b8;
    }
  }
  iVar2 = DAT_00069804;
  uVar5 = DAT_00069800;
  if (DAT_00069800 == 0 && DAT_00069804 == 0) {
    cVar4 = clock();
    iVar6 = 0;
    if (cVar4 == 0) goto LAB_0002ba50;
    while( true ) {
      bVar10 = 0xfffffffe < uVar5;
      uVar5 = uVar5 + 1;
      iVar2 = iVar2 + (uint)bVar10;
      iVar8 = (uVar5 & 0x1ff) * 4;
      DAT_00069800 = uVar5;
      DAT_00069804 = iVar2;
      *(uint *)(&DAT_00069808 + iVar8) =
           (cVar4 - iVar6) + (uint)(0xc46031b8 < (uint)(cVar4 - iVar6)) * 0x3b9fce47 +
           *(int *)(&DAT_00069808 + iVar8);
      if (iVar2 != 0 || 0x40 < uVar5) break;
      iVar6 = cVar4;
      while (cVar4 = clock(), iVar6 == cVar4) {
LAB_0002ba50:
        iVar6 = (uVar5 & 0x1ff) * 4;
        *(int *)(&DAT_00069808 + iVar6) = *(int *)(&DAT_00069808 + iVar6) + 1;
        iVar6 = cVar4;
      }
    }
LAB_0002ba6a:
    av_sha_init(auStack_a0,0xa0);
    av_sha_update(auStack_a0,&DAT_00069808,0x800);
    av_sha_final(auStack_a0,local_b4);
    return (local_b4[0] << 0x18 | (local_b4[0] >> 8 & 0xff) << 0x10 |
            (local_b4[0] >> 0x10 & 0xff) << 8 | local_b4[0] >> 0x18) +
           (local_a4 << 0x18 | (local_a4 >> 8 & 0xff) << 0x10 | (local_a4 >> 0x10 & 0xff) << 8 |
           local_a4 >> 0x18);
  }
  iVar8 = 0;
  uVar7 = DAT_00069800;
  iVar6 = DAT_00069804;
  do {
    cVar4 = clock();
    iVar9 = iVar8;
    if (cVar4 != iVar8) {
      do {
        iVar8 = cVar4;
        bVar10 = 0xfffffffe < uVar7;
        uVar7 = uVar7 + 1;
        iVar6 = iVar6 + (uint)bVar10;
        iVar1 = (uVar7 & 0x1ff) * 4;
        DAT_00069800 = uVar7;
        DAT_00069804 = iVar6;
        *(uint *)(&DAT_00069808 + iVar1) =
             *(int *)(&DAT_00069808 + iVar1) +
             (iVar8 - iVar9) + (uint)(0xc46031b8 < (uint)(iVar8 - iVar9)) * 0x3b9fce47;
        if (iVar6 - iVar2 != (uint)(uVar7 < uVar5) || 4 < uVar7 - uVar5) goto LAB_0002ba6a;
        cVar4 = clock();
        iVar9 = iVar8;
      } while (cVar4 != iVar8);
    }
    iVar9 = (uVar7 & 0x1ff) * 4;
    *(int *)(&DAT_00069808 + iVar9) = *(int *)(&DAT_00069808 + iVar9) + 1;
  } while( true );
}
