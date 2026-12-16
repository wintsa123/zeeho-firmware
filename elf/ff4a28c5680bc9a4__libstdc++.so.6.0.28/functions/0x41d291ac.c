// 功能：实现 release：清理、释放相关资源或注销对象；调用 block、std::pmr::synchronized_pool_resource::release、pthread_rwlock_wrlock、__throw_system_error、pthread_key_delete，操作全局量 DAT_41d28b11，根据条件分支处理，包含循环遍历。
// 名称：release
// 地址：0x41d291ac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41d292ee) */
/* std::pmr::synchronized_pool_resource::release() */

void __thiscall std::pmr::synchronized_pool_resource::release(synchronized_pool_resource *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;

  iVar1 = pthread_rwlock_wrlock((pthread_rwlock_t *)(this + 0x28));
  if (iVar1 == 0x23) {
                    /* WARNING: Subroutine does not return */
    __throw_system_error(0x23);
  }
  if (*(int *)(this + 0x24) != 0) {
    pthread_key_delete(*(pthread_key_t *)(this + 0x20));
    pthread_key_create((pthread_key_t *)(this + 0x20),(__destr_function *)&DAT_41d28b11);
    piVar10 = *(int **)(this + 0xc);
    piVar6 = *(int **)(this + 0x24);
    do {
      iVar1 = piVar6[1];
      *(int *)(this + 0x24) = piVar6[3];
      if (iVar1 != 0) {
        iVar2 = *(int *)(*piVar6 + 0x1c);
        piVar8 = *(int **)(*piVar6 + 0xc);
        if (0 < iVar2) {
          iVar9 = 0;
          while( true ) {
            piVar5 = (int *)(iVar9 * 0x14 + iVar1);
            uVar3 = piVar5[3];
            iVar1 = *piVar5;
            uVar4 = uVar3;
            if (1 < uVar3) {
              iVar2 = 1;
              uVar4 = 0x20 - LZCOUNT(uVar3 - 1);
            }
            iVar7 = iVar1 + piVar5[1] * 0x10;
            if (uVar3 < 2) {
              iVar2 = 1;
            }
            else {
              iVar2 = iVar2 << (uVar4 & 0xff);
            }
            if (iVar1 != iVar7) {
              do {
                if (*(int *)(iVar1 + 0xc) != 0) {
                  (**(code **)(*piVar8 + 0xc))
                            (piVar8,*(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 8),iVar2);
                }
                iVar1 = iVar1 + 0x10;
              } while (iVar7 != iVar1);
              iVar7 = *piVar5;
            }
            if (iVar7 != 0) {
              (**(code **)(*piVar8 + 0xc))(piVar8,iVar7,piVar5[2] << 4);
              *piVar5 = 0;
              piVar5[1] = 0;
              piVar5[2] = 0;
            }
            iVar9 = iVar9 + 1;
            iVar2 = *(int *)(*piVar6 + 0x1c);
            if (iVar2 <= iVar9) break;
            iVar1 = piVar6[1];
          }
          iVar1 = piVar6[1];
        }
        (**(code **)(*piVar8 + 0xc))(piVar8,iVar1,iVar2 * 0x14,4);
      }
      iVar1 = piVar6[2];
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0xc) = piVar6[3];
      }
      if (piVar6[3] != 0) {
        *(int *)(piVar6[3] + 8) = iVar1;
      }
      (**(code **)(*piVar10 + 0xc))(piVar10,piVar6,0x10,4);
      piVar6 = *(int **)(this + 0x24);
    } while (piVar6 != (int *)0x0);
  }
  __pool_resource::release((__pool_resource *)(this + 4));
  pthread_rwlock_unlock((pthread_rwlock_t *)(this + 0x28));
  return;
}
