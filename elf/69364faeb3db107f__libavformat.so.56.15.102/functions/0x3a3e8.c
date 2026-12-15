// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_seek、ffio_set_buf_size、avio_rb16、av_log、avio_feof，使用字符串 "resyncing "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003a3e8
// 地址：0x3a3e8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

size_t FUN_0003a3e8(int param_1,void *param_2,size_t param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  size_t __n;
  int iVar5;
  size_t sVar6;
  int iVar7;
  int iVar8;
  void *__src;
  int iVar9;
  bool bVar10;
  longlong lVar11;
  undefined8 uVar12;
  size_t local_38;
  void *local_34;
  int local_30;
  size_t local_2c;

  iVar8 = *(int *)(param_1 + 0xc);
  iVar7 = *(int *)(param_1 + 0x10);
  local_2c = param_3;
  if (param_3 != 0) {
    __src = *(void **)(iVar8 + 0x40);
    local_38 = param_3;
    local_34 = param_2;
    local_30 = param_4;
    do {
      sVar6 = *(int *)(iVar8 + 0x44) - (int)__src;
joined_r0x0003a40e:
      if ((int)sVar6 < 0) {
        return 0xffffffff;
      }
      __n = local_38;
      if ((int)sVar6 <= (int)local_38) {
        __n = sVar6;
      }
      if (__n == 0) {
        lVar11 = avio_seek(iVar7);
        uVar4 = (undefined4)((ulonglong)lVar11 >> 0x20);
        if (lVar11 == *(longlong *)(iVar8 + 8)) {
          avio_seek(iVar7,uVar4,*(int *)(iVar8 + 0x2c),*(int *)(iVar8 + 0x2c) >> 0x1f,0);
          uVar4 = extraout_r1_00;
        }
        while( true ) {
          if (*(int *)(iVar7 + 8) != *(int *)(iVar8 + 0x2c)) {
            uVar12 = avio_seek(iVar7,uVar4,0,0,1);
            ffio_set_buf_size(iVar7,*(undefined4 *)(iVar8 + 0x2c));
            avio_seek(iVar7,0,(int)uVar12,(int)((ulonglong)uVar12 >> 0x20),0);
          }
          uVar1 = avio_rb16(iVar7);
          if (uVar1 != 0x666d) {
            av_log(param_1,0x10,"resyncing\n");
            do {
              iVar2 = avio_feof(*(undefined4 *)(param_1 + 0x10));
              if (iVar2 != 0) {
                av_log(param_1,0x10,"cannot find FFM syncword\n");
                return 0xffffffff;
              }
              uVar3 = avio_r8(*(undefined4 *)(param_1 + 0x10));
              uVar1 = uVar1 << 8 | uVar3;
            } while (uVar1 != 0x666d);
          }
          __src = (void *)(iVar8 + 0x48);
          iVar2 = avio_rb16(iVar7);
          uVar12 = avio_rb64(iVar7);
          *(undefined8 *)(iVar8 + 0x38) = uVar12;
          uVar1 = avio_rb16(iVar7);
          avio_read(iVar7,__src,*(int *)(iVar8 + 0x2c) + -0xe);
          uVar3 = uVar1 >> 0x1f;
          sVar6 = (*(int *)(iVar8 + 0x2c) + -0xe) - iVar2;
          *(void **)(iVar8 + 0x44) = (void *)((int)__src + sVar6);
          if ((void *)((int)__src + sVar6) < __src) {
            uVar3 = 1;
          }
          if (uVar3 != 0) {
            return 0xffffffff;
          }
          uVar3 = *(uint *)(iVar8 + 0x28) | uVar1 & 0x8000;
          if (uVar3 == 0) {
            *(void **)(iVar8 + 0x40) = __src;
            goto joined_r0x0003a40e;
          }
          if (uVar1 != 0) break;
          uVar12 = avio_seek(iVar7,uVar3,0,0,1);
          iVar2 = (int)((ulonglong)uVar12 >> 0x20);
          iVar5 = *(int *)(iVar8 + 0x2c);
          iVar9 = (int)((ulonglong)((longlong)iVar5 * 3) >> 0x20);
          bVar10 = (uint)uVar12 < (uint)((longlong)iVar5 * 3);
          if ((int)((iVar2 - iVar9) - (uint)bVar10) < 0 !=
              (SBORROW4(iVar2,iVar9) != SBORROW4(iVar2 - iVar9,(uint)bVar10))) {
            return 0;
          }
          uVar1 = -iVar5;
          avio_seek(iVar7,iVar2,iVar5 * -2,((int)uVar1 >> 0x1f) * 2 + (uint)CARRY4(uVar1,uVar1),1);
          uVar4 = extraout_r1;
        }
        *(undefined4 *)(iVar8 + 0x28) = 0;
        if ((uVar1 & 0x7fff) < 0xe) {
          return 0xffffffff;
        }
        iVar2 = (uVar1 & 0x7fff) - 0xe;
        __src = (void *)((int)__src + iVar2);
        *(void **)(iVar8 + 0x40) = __src;
        if (local_30 == 0) {
          return param_3 - local_38;
        }
        sVar6 = sVar6 - iVar2;
        goto joined_r0x0003a40e;
      }
      local_38 = local_38 - __n;
      memcpy(local_34,__src,__n);
      local_34 = (void *)((int)local_34 + __n);
      __src = (void *)(*(int *)(iVar8 + 0x40) + __n);
      local_30 = 0;
      *(void **)(iVar8 + 0x40) = __src;
    } while (0 < (int)local_38);
    local_2c = param_3 - local_38;
  }
  return local_2c;
}
