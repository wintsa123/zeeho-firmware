// 功能：实现 select：查询、读取或获取所需数据；调用 CarbitECSDK::SockUtil::select、std::__throw_bad_function_call、__cxa_end_cleanup，操作全局量 LAB_0019356a、LAB_001934ca，根据条件分支处理，包含循环遍历。
// 名称：select
// 地址：0x193310
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CarbitECSDK::SockUtil::select(std::vector<CarbitECSDK::SockHandle,
   std::allocator<CarbitECSDK::SockHandle> >&, int) */

int CarbitECSDK::SockUtil::select(vector *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  timeval *__timeout;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  bool bVar11;
  uint local_1d0;
  timeval local_1cc;
  uint local_1c4;
  uint local_1c0;
  undefined4 local_1bc;
  undefined1 auStack_1b8 [8];
  code *local_1b0;
  undefined4 local_1ac;
  fd_set local_1a8;
  fd_set fStack_128;
  fd_set fStack_a8;

  puVar4 = &local_1ac;
  do {
    puVar4 = puVar4 + 1;
    *puVar4 = 0;
  } while (puVar4 != local_1a8.fds_bits + 0x1f);
  do {
    puVar4 = puVar4 + 1;
    *puVar4 = 0;
  } while (puVar4 != fStack_128.fds_bits + 0x1f);
  do {
    puVar4 = puVar4 + 1;
    *puVar4 = 0;
  } while (fStack_a8.fds_bits + 0x1f != puVar4);
  iVar8 = *(int *)(param_1 + 4);
  __timeout = &local_1cc;
  local_1cc.tv_sec = param_2 / 1000;
  if (param_2 < 1) {
    __timeout = (timeval *)0x0;
  }
  local_1cc.tv_usec = (param_2 % 1000) * 1000;
  if (*(int *)param_1 == iVar8) {
    iVar8 = 1;
  }
  else {
    uVar7 = 0;
    iVar6 = *(int *)param_1 + 0xc;
    do {
      local_1c4 = *(uint *)(iVar6 + -0xc);
      local_1c0 = *(uint *)(iVar6 + -8);
      local_1bc = *(undefined4 *)(iVar6 + -4);
      local_1b0 = (code *)0x0;
      if (*(code **)(iVar6 + 8) != (code *)0x0) {
        (**(code **)(iVar6 + 8))(auStack_1b8,iVar6,2);
        local_1ac = *(undefined4 *)(iVar6 + 0xc);
        local_1b0 = *(code **)(iVar6 + 8);
      }
      if ((int)uVar7 < (int)local_1c4) {
        uVar7 = local_1c4;
      }
      uVar3 = (int)local_1c4 >> 0x20;
      if ((int)(local_1c0 << 0x1f) < 0) {
        uVar2 = local_1c4 + 0x1f & uVar3;
        if ((local_1c0 & 2) == 0) {
          uVar2 = local_1c4;
        }
        uVar10 = local_1c4 & 0x1f;
        if (-1 < (int)-local_1c4) {
          uVar10 = -(-local_1c4 & 0x1f);
        }
        local_1a8.fds_bits[(int)uVar2 >> 5] =
             1 << (uVar10 & 0xff) | local_1a8.fds_bits[(int)uVar2 >> 5];
      }
      if ((int)(local_1c0 << 0x1e) < 0) {
        uVar2 = local_1c4 + 0x1f & uVar3;
        if ((local_1c0 & 4) == 0) {
          uVar2 = local_1c4;
        }
        uVar10 = local_1c4 & 0x1f;
        if (-1 < (int)-local_1c4) {
          uVar10 = -(-local_1c4 & 0x1f);
        }
        fStack_128.fds_bits[(int)uVar2 >> 5] =
             1 << (uVar10 & 0xff) | fStack_128.fds_bits[(int)uVar2 >> 5];
      }
      if ((int)(local_1c0 << 0x1d) < 0) {
        uVar2 = local_1c4 & 0x1f;
        uVar3 = local_1c4 + 0x1f & uVar3;
        if ((local_1c0 & 8) == 0) {
          uVar3 = local_1c4;
        }
        if (-1 < (int)-local_1c4) {
          uVar2 = -(-local_1c4 & 0x1f);
        }
        fStack_a8.fds_bits[(int)uVar3 >> 5] =
             1 << (uVar2 & 0xff) | fStack_a8.fds_bits[(int)uVar3 >> 5];
      }
      if (local_1b0 != (code *)0x0) {
        (*local_1b0)(auStack_1b8,auStack_1b8,3);
      }
      iVar5 = iVar6 + 0x10;
      iVar6 = iVar6 + 0x1c;
    } while (iVar8 != iVar5);
    iVar8 = uVar7 + 1;
  }
  iVar8 = ::select(iVar8,&local_1a8,&fStack_128,&fStack_a8,__timeout);
  if (-1 < iVar8) {
    if (iVar8 != 0) {
      puVar9 = *(uint **)param_1;
      puVar1 = *(uint **)(param_1 + 4);
      bVar11 = puVar9 <= puVar1;
      if (puVar1 != puVar9) {
        do {
          while( true ) {
            uVar2 = *puVar9;
            uVar7 = uVar2 & 0x1f;
            uVar3 = uVar2 + 0x1f & (int)uVar2 >> 0x20;
            if (!bVar11) {
              uVar3 = uVar2;
            }
            iVar8 = (int)uVar3 >> 5;
            if (-1 < (int)-uVar2) {
              uVar7 = -(-uVar2 & 0x1f);
            }
            uVar7 = 1 << (uVar7 & 0xff);
            if ((uVar7 & local_1a8.fds_bits[iVar8]) == 0) break;
            if (puVar9[5] == 0) {
LAB_0019356a:
              std::__throw_bad_function_call();
              if (_DAT_00000015 != (code *)0x0) {
                (*_DAT_00000015)(&local_1d0,&local_1d0,3);
              }
                    /* WARNING: Subroutine does not return */
              __cxa_end_cleanup();
            }
            (*(code *)puVar9[6])(puVar9 + 3,puVar9);
            puVar1 = *(uint **)(param_1 + 4);
LAB_001934ca:
            puVar9 = puVar9 + 7;
            bVar11 = puVar9 <= puVar1;
            if (puVar1 == puVar9) goto LAB_0019352e;
          }
          if ((uVar7 & fStack_128.fds_bits[iVar8]) == 0) {
            if ((uVar7 & fStack_a8.fds_bits[iVar8]) != 0) {
              local_1c4 = puVar9[2];
              if (puVar9[5] == 0) goto LAB_0019356a;
              (*(code *)puVar9[6])(puVar9 + 3,puVar9,&local_1c4);
              puVar1 = *(uint **)(param_1 + 4);
            }
            goto LAB_001934ca;
          }
          local_1d0 = puVar9[2];
          if (puVar9[5] == 0) goto LAB_0019356a;
          (*(code *)puVar9[6])(puVar9 + 3,puVar9,&local_1d0);
          puVar1 = *(uint **)(param_1 + 4);
          puVar9 = puVar9 + 7;
          bVar11 = puVar9 <= puVar1;
        } while (puVar1 != puVar9);
      }
    }
LAB_0019352e:
    iVar8 = 0;
  }
  return iVar8;
}
