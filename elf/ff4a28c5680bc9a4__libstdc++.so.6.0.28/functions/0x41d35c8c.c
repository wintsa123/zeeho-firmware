// 功能：实现 compare：检查条件或比较数据并返回判断结果；调用 std::filesystem::path::compare、memcmp、has_root_directory、_List::begin、_List::end，操作全局量 LAB_41d35ce6、LAB_41d35cf2，根据条件分支处理，包含循环遍历。
// 名称：compare
// 地址：0x41d35c8c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::filesystem::path::compare(std::filesystem::path const&) const */

uint __thiscall std::filesystem::path::compare(path *this,path *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *__s2;
  uint uVar6;
  void *__s1;
  undefined4 *puVar7;
  size_t __n;
  size_t sVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;

  __s1 = *(void **)this;
  __s2 = *(void **)param_1;
  __n = *(size_t *)((int)__s1 + -0xc);
  sVar8 = *(size_t *)((int)__s2 + -0xc);
  if (__n == sVar8) {
    if (__n == 0) {
      return 0;
    }
    iVar3 = memcmp(__s1,__s2,__n);
    if (iVar3 == 0) {
      return 0;
    }
  }
  uVar6 = *(uint *)(this + 4);
  if ((uVar6 & 3) == 1) {
LAB_41d35ce6:
    uVar6 = *(uint *)(param_1 + 4);
    if ((uVar6 & 3) == 1) {
LAB_41d35cf2:
      uVar6 = __n;
      if (sVar8 <= __n) {
        uVar6 = sVar8;
      }
      if ((uVar6 != 0) && (uVar6 = memcmp(__s1,__s2,uVar6), uVar6 != 0)) {
        return uVar6;
      }
LAB_41d35d06:
      __n = __n - sVar8;
    }
    else if ((uVar6 & 3) == 0) {
LAB_41d35cce:
      if ((*(uint *)(uVar6 + 0xc) & 3) == 1) {
        __s2 = *(void **)(uVar6 + 8);
        sVar8 = *(uint *)((int)__s2 + -0xc);
        goto LAB_41d35cf2;
      }
    }
    if (__n != 0) {
      return __n;
    }
  }
  else {
    if (((uVar6 & 3) == 0) && ((*(uint *)(uVar6 + 0xc) & 3) == 1)) {
      __s1 = *(void **)(uVar6 + 8);
      __n = *(size_t *)((int)__s1 + -0xc);
      goto LAB_41d35ce6;
    }
    uVar6 = *(uint *)(param_1 + 4);
    if ((uVar6 & 3) == 1) {
      __n = 0;
      goto LAB_41d35d06;
    }
    if ((uVar6 & 3) == 0) {
      __s1 = (void *)0x0;
      __n = 0;
      goto LAB_41d35cce;
    }
  }
  iVar3 = has_root_directory(this);
  if ((iVar3 == 0) && (iVar3 = has_root_directory(param_1), iVar3 != 0)) {
LAB_41d35dd0:
    uVar6 = 0xffffffff;
  }
  else {
    iVar3 = has_root_directory(this);
    if ((iVar3 == 0) || (iVar3 = has_root_directory(param_1), iVar3 != 0)) {
      if ((*(uint *)(this + 4) & 3) == 0) {
        puVar7 = (undefined4 *)_List::begin((_List *)(this + 4));
        puVar11 = (undefined4 *)_List::end((_List *)(this + 4));
        for (; (puVar7 != puVar11 && ((puVar7[1] & 3) != 3)); puVar7 = puVar7 + 3) {
        }
      }
      else {
        puVar11 = (undefined4 *)0x0;
        puVar7 = (undefined4 *)0x0;
      }
      uVar6 = *(uint *)(param_1 + 4) & 3;
      if (uVar6 == 0) {
        puVar12 = (undefined4 *)_List::begin((_List *)(param_1 + 4));
        puVar5 = (undefined4 *)_List::end((_List *)(param_1 + 4));
        for (; (puVar12 != puVar5 && ((puVar12[1] & 3) != 3)); puVar12 = puVar12 + 3) {
        }
        uVar6 = *(uint *)(param_1 + 4) & 3;
      }
      else {
        puVar12 = (undefined4 *)0x0;
        puVar5 = puVar12;
      }
      if ((*(uint *)(this + 4) & 3) != 3) {
        if (uVar6 != 3) {
          if (puVar12 == puVar5 || puVar7 == puVar11) {
            uVar6 = 1;
          }
          else {
            uVar6 = 1;
            puVar1 = puVar12;
            puVar2 = puVar7;
            do {
              puVar7 = puVar2 + 3;
              puVar12 = puVar1 + 3;
              uVar6 = uVar6 + 1;
              uVar10 = *(uint *)((int)*puVar2 + -0xc);
              uVar9 = *(uint *)((int)*puVar1 + -0xc);
              uVar4 = uVar10;
              if (uVar9 <= uVar10) {
                uVar4 = uVar9;
              }
              if ((uVar4 != 0) &&
                 (uVar4 = memcmp((void *)*puVar2,(void *)*puVar1,uVar4), uVar4 != 0)) {
                return uVar4;
              }
              if (uVar10 - uVar9 != 0) {
                return uVar10 - uVar9;
              }
              puVar1 = puVar12;
              puVar2 = puVar7;
            } while (puVar5 != puVar12 && puVar11 != puVar7);
          }
          if (puVar11 != puVar7) {
            return uVar6;
          }
          if (puVar5 == puVar12) {
            return 0;
          }
          return -uVar6;
        }
        if (puVar7 != puVar11) {
          uVar4 = *(uint *)((int)*(void **)param_1 + -0xc);
          uVar9 = *(uint *)((int)*puVar7 + -0xc);
          uVar6 = uVar9;
          if (uVar4 <= uVar9) {
            uVar6 = uVar4;
          }
          if ((uVar6 != 0) && (uVar6 = memcmp((void *)*puVar7,*(void **)param_1,uVar6), uVar6 != 0))
          {
            return uVar6;
          }
          if (uVar9 - uVar4 == 0) {
            return (uint)(puVar11 != puVar7 + 3);
          }
          return uVar9 - uVar4;
        }
        goto LAB_41d35dd0;
      }
      if (uVar6 == 3) {
        uVar9 = *(uint *)((int)*(void **)this + -0xc);
        uVar4 = *(uint *)((int)*(void **)param_1 + -0xc);
        uVar6 = uVar9;
        if (uVar4 <= uVar9) {
          uVar6 = uVar4;
        }
        if ((uVar6 == 0) || (uVar6 = memcmp(*(void **)this,*(void **)param_1,uVar6), uVar6 == 0)) {
          return uVar9 - uVar4;
        }
        return uVar6;
      }
      if (puVar12 != puVar5) {
        uVar9 = *(uint *)((int)*(void **)this + -0xc);
        uVar4 = *(uint *)((int)*puVar12 + -0xc);
        uVar6 = uVar9;
        if (uVar4 <= uVar9) {
          uVar6 = uVar4;
        }
        if ((uVar6 != 0) && (uVar6 = memcmp(*(void **)this,(void *)*puVar12,uVar6), uVar6 != 0)) {
          return uVar6;
        }
        if (uVar9 - uVar4 != 0) {
          return uVar9 - uVar4;
        }
        if (puVar5 == puVar12 + 3) {
          return 0;
        }
        return 0xffffffff;
      }
    }
    uVar6 = 1;
  }
  return uVar6;
}
