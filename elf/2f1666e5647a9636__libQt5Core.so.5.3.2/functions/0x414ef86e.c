// 功能：实现 thunk_FUN_414ef5ea：处理相关业务逻辑；调用 __aeabi_uldivmod、FUN_414e99f4、FUN_414ea670、FUN_414eb2ec、FUN_414ebf68，操作全局量 LAB_414ef7d6，根据条件分支处理，包含循环遍历。
// 名称：thunk_FUN_414ef5ea
// 地址：0x414ef86e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 thunk_FUN_414ef5ea(int param_1,int param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  uint uVar2;
  void *__src;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  bool bVar8;
  ulonglong uVar9;
  uint uStack_40;
  uint uStack_3c;

  if (((*(uint *)(param_1 + 400) & 7) == 0) && (*(int *)(param_1 + 0x198) == 0)) {
    uStack_40 = 0;
    uStack_3c = 0;
    while( true ) {
      bVar8 = param_4 <= uStack_3c;
      if (uStack_3c == param_4) {
        bVar8 = param_3 <= uStack_40;
      }
      uVar7 = 0;
      if (bVar8) break;
      uVar2 = *(uint *)(param_1 + 400);
      uVar5 = *(uint *)(param_1 + 0x188);
      __src = (void *)(param_2 + (uStack_40 >> 3 | uStack_3c << 0x1d));
      if ((uVar2 == 0) && (param_4 != 0 || uVar5 <= param_3)) {
        uVar3 = param_4 - (param_3 < uVar5);
        bVar8 = uStack_3c <= uVar3;
        if (uVar3 == uStack_3c) {
          bVar8 = uStack_40 <= param_3 - uVar5;
        }
        if (!bVar8) goto LAB_414ef7d6;
        uVar9 = __aeabi_uldivmod(param_3 - uStack_40,
                                 (param_4 - uStack_3c) - (uint)(param_3 < uStack_40));
        if (uVar5 == 0x240) {
          uVar2 = 0;
          for (iVar6 = 0; uVar9 != CONCAT44(iVar6,uVar2); iVar6 = iVar6 + (uint)bVar8) {
            FUN_414e99f4(param_1,(void *)(uVar2 * 0x48 + (int)__src));
            bVar8 = 0xfffffffe < uVar2;
            uVar2 = uVar2 + 1;
          }
        }
        else if (uVar5 == 0x340) {
          uVar2 = 0;
          for (iVar6 = 0; uVar9 != CONCAT44(iVar6,uVar2); iVar6 = iVar6 + (uint)bVar8) {
            FUN_414ea670(param_1,(void *)(uVar2 * 0x68 + (int)__src));
            bVar8 = 0xfffffffe < uVar2;
            uVar2 = uVar2 + 1;
          }
        }
        else if (uVar5 == 0x400) {
          uVar2 = 0;
          for (iVar6 = 0; uVar9 != CONCAT44(iVar6,uVar2); iVar6 = iVar6 + (uint)bVar8) {
            FUN_414eb2ec(param_1,(void *)((int)__src + uVar2 * 0x80));
            bVar8 = 0xfffffffe < uVar2;
            uVar2 = uVar2 + 1;
          }
        }
        else if (uVar5 == 0x440) {
          uVar2 = 0;
          for (iVar6 = 0; uVar9 != CONCAT44(iVar6,uVar2); iVar6 = iVar6 + (uint)bVar8) {
            FUN_414ebf68(param_1,(void *)(uVar2 * 0x88 + (int)__src));
            bVar8 = 0xfffffffe < uVar2;
            uVar2 = uVar2 + 1;
          }
        }
        else if (uVar5 == 0x480) {
          uVar2 = 0;
          for (iVar6 = 0; uVar9 != CONCAT44(iVar6,uVar2); iVar6 = iVar6 + (uint)bVar8) {
            FUN_414ecbe4(param_1,(void *)(uVar2 * 0x90 + (int)__src));
            bVar8 = 0xfffffffe < uVar2;
            uVar2 = uVar2 + 1;
          }
        }
        else {
          iVar6 = 0;
          uVar2 = 0;
          if (uVar5 == 0x540) {
            for (; uVar9 != CONCAT44(iVar6,uVar2); iVar6 = iVar6 + (uint)bVar8) {
              FUN_414ed860(param_1,(void *)(uVar2 * 0xa8 + (int)__src));
              bVar8 = 0xfffffffe < uVar2;
              uVar2 = uVar2 + 1;
            }
          }
          else {
            for (; uVar9 != CONCAT44(iVar6,uVar2); iVar6 = iVar6 + (uint)bVar8) {
              FUN_414e8d80(param_1,__src,*(uint *)(param_1 + 0x188) >> 6);
              bVar8 = 0xfffffffe < uVar2;
              uVar2 = uVar2 + 1;
              __src = (void *)((int)__src + (*(uint *)(param_1 + 0x188) >> 3));
            }
          }
        }
        lVar1 = (ulonglong)*(uint *)(param_1 + 0x188) * (uVar9 & 0xffffffff);
        uVar2 = (uint)lVar1;
        bVar8 = CARRY4(uStack_40,uVar2);
        uStack_40 = uStack_40 + uVar2;
        uStack_3c = uStack_3c +
                    *(uint *)(param_1 + 0x188) * (int)(uVar9 >> 0x20) +
                    (int)((ulonglong)lVar1 >> 0x20) + (uint)bVar8;
      }
      else {
LAB_414ef7d6:
        uVar3 = param_3 - uStack_40;
        if (uVar5 < uVar2 + uVar3) {
          uVar3 = uVar5 - uVar2;
        }
        uVar4 = uVar3 & 0xfffffff8;
        uVar5 = uVar3 & 7;
        memcpy((void *)(param_1 + 200 + (uVar2 >> 3)),__src,uVar3 >> 3);
        bVar8 = CARRY4(uStack_40,uVar4);
        uStack_40 = uStack_40 + uVar4;
        uStack_3c = uStack_3c + bVar8;
        iVar6 = *(int *)(param_1 + 400) + uVar4;
        *(int *)(param_1 + 400) = iVar6;
        if (iVar6 == *(int *)(param_1 + 0x188)) {
          FUN_414ee4dc(param_1);
        }
        if (uVar5 != 0) {
          uVar2 = *(uint *)(param_1 + 400);
          *(byte *)(param_1 + (uVar2 >> 3) + 200) =
               *(byte *)((uStack_40 >> 3 | uStack_3c * 0x20000000) + param_2) &
               (char)(1 << uVar5) - 1U;
          *(uint *)(param_1 + 400) = uVar2 + uVar5;
          bVar8 = CARRY4(uStack_40,uVar5);
          uStack_40 = uStack_40 + uVar5;
          uStack_3c = uStack_3c + bVar8;
        }
      }
    }
  }
  else {
    uVar7 = 1;
  }
  return uVar7;
}
