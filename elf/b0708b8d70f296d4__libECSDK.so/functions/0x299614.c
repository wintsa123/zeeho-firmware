// 功能：实现 ignore：处理相关业务逻辑；调用 std::istream::ignore、sentry::sentry、memchr、ios::clear，操作全局量 LAB_002996d2、LAB_0029975e，根据条件分支处理，包含循环遍历。
// 名称：ignore
// 地址：0x299614
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::istream::ignore(int, int) */

istream * __thiscall std::istream::ignore(istream *this,int param_1,int param_2)

{
  uint uVar1;
  void *pvVar2;
  istream *piVar3;
  byte *pbVar4;
  int iVar5;
  size_t __n;
  int *piVar6;
  sentry sVar7;
  byte *local_38;
  sentry local_2c [8];

  if (param_2 == -1) {
    piVar3 = (istream *)ignore(this,param_1);
    return piVar3;
  }
  *(undefined4 *)(this + 4) = 0;
  sentry::sentry(local_2c,this,true);
  if (param_1 < 1) {
    return this;
  }
  if (local_2c[0] == (sentry)0x0) {
    return this;
  }
  piVar6 = *(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78);
  if ((byte *)piVar6[2] < (byte *)piVar6[3]) {
    uVar1 = (uint)*(byte *)piVar6[2];
  }
  else {
    uVar1 = (**(code **)(*piVar6 + 0x24))(piVar6);
  }
  iVar5 = *(int *)(this + 4);
  sVar7 = (sentry)0x0;
  do {
    while (iVar5 < param_1) {
      if (uVar1 == 0xffffffff) {
LAB_002996d2:
        if (param_1 == 0x7fffffff) goto LAB_0029975e;
        if (sVar7 != (sentry)0x0) {
          *(undefined4 *)(this + 4) = 0x7fffffff;
        }
        goto LAB_002996e2;
      }
      if (uVar1 == param_2) {
        if (param_1 == 0x7fffffff) {
          if (sVar7 == (sentry)0x0) goto LAB_0029972c;
          goto LAB_00299714;
        }
        if (sVar7 != (sentry)0x0) goto LAB_00299714;
        goto LAB_00299722;
      }
      local_38 = (byte *)piVar6[3];
      pbVar4 = (byte *)piVar6[2];
      __n = param_1 - iVar5;
      if ((int)local_38 - (int)pbVar4 <= param_1 - iVar5) {
        __n = (int)local_38 - (int)pbVar4;
      }
      if ((int)__n < 2) {
        *(int *)(this + 4) = iVar5 + 1;
        if (pbVar4 < local_38) {
          pbVar4 = pbVar4 + 1;
          piVar6[2] = (int)pbVar4;
        }
        else {
          iVar5 = (**(code **)(*piVar6 + 0x28))(piVar6);
          if (iVar5 == -1) goto LAB_002996d2;
          pbVar4 = (byte *)piVar6[2];
          local_38 = (byte *)piVar6[3];
        }
        if (local_38 <= pbVar4) goto LAB_0029976c;
        uVar1 = (uint)*pbVar4;
        iVar5 = *(int *)(this + 4);
      }
      else {
        pvVar2 = memchr(pbVar4,param_2 & 0xff,__n);
        if (pvVar2 != (void *)0x0) {
          __n = (int)pvVar2 - (int)pbVar4;
        }
        iVar5 = iVar5 + __n;
        piVar6[2] = (int)(pbVar4 + __n);
        *(int *)(this + 4) = iVar5;
        if (pbVar4 + __n < local_38) {
          uVar1 = (uint)pbVar4[__n];
        }
        else {
LAB_0029976c:
          uVar1 = (**(code **)(*piVar6 + 0x24))(piVar6);
          iVar5 = *(int *)(this + 4);
        }
      }
    }
    if (param_1 != 0x7fffffff) {
      if (sVar7 != (sentry)0x0) goto LAB_00299714;
      goto LAB_0029971a;
    }
    if (uVar1 == 0xffffffff) {
LAB_0029975e:
      if (sVar7 != (sentry)0x0) {
        *(undefined4 *)(this + 4) = 0x7fffffff;
      }
      goto LAB_002996e2;
    }
    if (uVar1 == param_2) {
      if (sVar7 != (sentry)0x0) {
LAB_00299714:
        *(undefined4 *)(this + 4) = 0x7fffffff;
LAB_0029971a:
        if (uVar1 == 0xffffffff) {
LAB_002996e2:
          ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
                     *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 2);
          return this;
        }
        if (param_2 != uVar1) {
          return this;
        }
LAB_00299722:
        iVar5 = *(int *)(this + 4);
      }
      if (iVar5 != 0x7fffffff) {
LAB_0029972c:
        *(int *)(this + 4) = iVar5 + 1;
      }
      if ((uint)piVar6[2] < (uint)piVar6[3]) {
        piVar6[2] = piVar6[2] + 1;
      }
      else {
        (**(code **)(*piVar6 + 0x28))(piVar6);
      }
      return this;
    }
    *(undefined4 *)(this + 4) = 0x80000000;
    iVar5 = -0x80000000;
    sVar7 = local_2c[0];
  } while( true );
}
