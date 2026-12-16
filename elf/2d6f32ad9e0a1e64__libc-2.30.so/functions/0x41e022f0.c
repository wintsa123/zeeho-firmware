// 功能：实现 posix_fallocate64：处理相关业务逻辑；调用 FUN_41d88d10、CARRY4、fcntl、__fxstat64、SBORROW4，操作全局量 LAB_41e023fc、DAT_41e45c00，根据条件分支处理，包含循环遍历。
// 名称：posix_fallocate64
// 地址：0x41e022f0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int posix_fallocate64(int __fd,__off64_t __offset,__off64_t __len)

{
  longlong lVar1;
  longlong __offset_00;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  ssize_t sVar5;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r3;
  int extraout_r3_00;
  int iVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined8 uVar7;
  uint local_f8;
  int iStack_f4;
  undefined8 local_f0;
  statfs64 local_e8;
  stat64 sStack_90;

  uVar7 = FUN_41d88d10(__fd,0,(int)__offset,(int)((ulonglong)__offset >> 0x20));
  iVar6 = (int)((ulonglong)uVar7 >> 0x20);
  uVar3 = (uint)uVar7;
  if (0xfffff000 < uVar3) {
    if (uVar3 == 0xffffffa1) {
      if ((int)(__len._4_4_ | extraout_r3) < 0) {
        iVar6 = 0x16;
      }
      else if ((int)(__len._4_4_ + extraout_r3 + (uint)CARRY4((uint)__len,extraout_r2)) < 0) {
        iVar6 = 0x1b;
      }
      else {
        iVar6 = fcntl(__fd,3);
        if (((iVar6 < 0) || (iVar6 << 0x15 < 0)) ||
           (iVar6 = __fxstat64(3,__fd,&sStack_90), iVar6 != 0)) {
          iVar6 = 9;
        }
        else if ((sStack_90.st_mode & 0xf000) == 0x1000) {
          iVar6 = 0x1d;
        }
        else if ((sStack_90.st_mode & 0xf000) == 0x8000) {
          iVar6 = 0;
          if (__len == 0) {
            if (((int)((sStack_90.st_size._4_4_ - extraout_r3) -
                      (uint)((uint)sStack_90.st_size < extraout_r2)) < 0 !=
                 (SBORROW4(sStack_90.st_size._4_4_,extraout_r3) !=
                 SBORROW4(sStack_90.st_size._4_4_ - extraout_r3,
                          (uint)((uint)sStack_90.st_size < extraout_r2)))) &&
               (iVar4 = ftruncate64(__fd,CONCAT44(extraout_r3,extraout_r2)), iVar4 != 0)) {
              iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              iVar6 = *(int *)((undefined *)0x8 + iVar6);
            }
          }
          else {
            iVar4 = fstatfs64(__fd,&local_e8);
            if (iVar4 == 0) {
              if (local_e8.f_bsize == 0) {
                local_f0 = 0x200;
              }
              else if (local_e8.f_bsize < 0x1000) {
                local_f0 = VectorShiftRight(CONCAT44(local_e8.f_bsize,local_e8.f_bsize),0x20);
              }
              else {
                local_f0 = 0x1000;
              }
              FUN_41e2f6a8((int)(__len + -1),(int)((ulonglong)(__len + -1) >> 0x20),(int)local_f0,
                           local_f0._4_4_);
              __offset_00 = CONCAT44(extraout_r3 + extraout_r3_00 +
                                     (uint)CARRY4(extraout_r2,extraout_r2_00),
                                     extraout_r2 + extraout_r2_00);
              lVar1 = __len;
              do {
                iStack_f4 = (int)((ulonglong)__offset_00 >> 0x20);
                local_f8 = (uint)__offset_00;
                __len._0_4_ = (uint)lVar1;
                lVar2 = lVar1 - local_f0;
                lVar1 = lVar1 - local_f0;
                if ((int)((iStack_f4 - sStack_90.st_size._4_4_) -
                         (uint)(local_f8 < (uint)sStack_90.st_size)) < 0 ==
                    (SBORROW4(iStack_f4,sStack_90.st_size._4_4_) !=
                    SBORROW4(iStack_f4 - sStack_90.st_size._4_4_,
                             (uint)(local_f8 < (uint)sStack_90.st_size)))) {
LAB_41e023fc:
                  sVar5 = pwrite64(__fd,&DAT_41e45c00,1,__offset_00);
                  if (sVar5 != 1) {
                    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    return *(int *)((undefined *)0x8 + iVar6);
                  }
                }
                else {
                  sVar5 = pread64(__fd,&local_e8,1,__offset_00);
                  if (sVar5 < 0) {
                    iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                    return *(int *)((undefined *)0x8 + iVar6);
                  }
                  if ((sVar5 != 1) || ((char)local_e8.f_type == '\0')) goto LAB_41e023fc;
                }
                __offset_00 = local_f0 + __offset_00;
              } while ((int)(uint)((uint)__len == (int)local_f0) <= (int)((ulonglong)lVar2 >> 0x20))
              ;
            }
            else {
              iVar6 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
              iVar6 = *(int *)((undefined *)0x8 + iVar6);
            }
          }
        }
        else {
          iVar6 = 0x13;
        }
      }
    }
    else {
      iVar6 = -uVar3;
    }
  }
  return iVar6;
}
