// 功能：实现 svc_getreqset：处理相关业务逻辑；调用 _rpc_dtablesize、LZCOUNT、svc_getreq_common，根据条件分支处理，包含循环遍历。
// 名称：svc_getreqset
// 地址：0x41e25eec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void svc_getreqset(fd_set *__readfds)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;

  iVar5 = _rpc_dtablesize();
  iVar7 = iVar5;
  if (0x3ff < iVar5) {
    iVar7 = 0x400;
  }
  if (0 < iVar5) {
    iVar5 = 0;
    do {
      uVar8 = *(uint *)__readfds;
      while( true ) {
        bVar2 = (byte)uVar8;
        bVar3 = (byte)(uVar8 >> 8);
        bVar4 = (byte)(uVar8 >> 0x10);
        bVar1 = (byte)(uVar8 >> 0x18);
        uVar6 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                         << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                      bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                        0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                              bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                            bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                        (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                         << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                      bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8
                        | (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                           bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                         bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                       bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
        if (uVar8 == 0) {
          uVar6 = 0xffffffff;
        }
        if (uVar6 + 1 == 0) break;
        svc_getreq_common(iVar5 + uVar6 + 1 + -1);
        uVar8 = uVar8 ^ 1 << (uVar6 & 0xff);
      }
      iVar5 = iVar5 + 0x20;
      __readfds = (fd_set *)((int)__readfds + 4);
    } while (iVar5 < iVar7);
  }
  return;
}
