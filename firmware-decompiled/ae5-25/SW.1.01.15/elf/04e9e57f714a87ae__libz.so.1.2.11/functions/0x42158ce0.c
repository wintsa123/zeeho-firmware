// 功能：实现 inflateSetDictionary：设置、写入或发送数据；调用 adler32、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：inflateSetDictionary
// 地址：0x42158ce0
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 inflateSetDictionary(int param_1,void *param_2,uint param_3)

{
  undefined4 uVar1;
  void *__dest;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  size_t __n;
  int *piVar7;
  int *piVar8;

  if (param_1 == 0) {
    return 0xfffffffe;
  }
  if ((((*(int *)(param_1 + 0x20) == 0) || (*(int *)(param_1 + 0x24) == 0)) ||
      (piVar8 = *(int **)(param_1 + 0x1c), piVar8 == (int *)0x0)) ||
     ((param_1 != *piVar8 || (iVar3 = piVar8[1], 0x1f < iVar3 - 0x3f34U)))) {
    return 0xfffffffe;
  }
  if (piVar8[3] == 0) {
    if (iVar3 != 0x3f3e) {
      __dest = (void *)piVar8[0xe];
      piVar7 = piVar8;
      goto joined_r0x42158d7e;
    }
  }
  else if (iVar3 != 0x3f3e) {
    return 0xfffffffe;
  }
  uVar1 = adler32(0,0);
  iVar3 = adler32(uVar1,param_2,param_3);
  if (piVar8[7] != iVar3) {
    return 0xfffffffd;
  }
  piVar7 = *(int **)(param_1 + 0x1c);
  __dest = (void *)piVar7[0xe];
joined_r0x42158d7e:
  if (__dest == (void *)0x0) {
    __dest = (void *)(**(code **)(param_1 + 0x20))
                               (*(undefined4 *)(param_1 + 0x28),1 << (piVar7[10] & 0xffU));
    piVar7[0xe] = (int)__dest;
    if (__dest == (void *)0x0) {
      piVar8[1] = 0x3f52;
      return 0xfffffffc;
    }
  }
  uVar4 = piVar7[0xb];
  if (uVar4 == 0) {
    piVar7[0xd] = 0;
    uVar4 = 1 << (piVar7[10] & 0xffU);
    piVar7[0xb] = uVar4;
    piVar7[0xc] = 0;
  }
  if (param_3 < uVar4) {
    uVar4 = uVar4 - piVar7[0xd];
    if (param_3 <= uVar4) {
      uVar4 = param_3;
    }
    memcpy((void *)((int)__dest + piVar7[0xd]),param_2,uVar4);
    __n = param_3 - uVar4;
    if (__n == 0) {
      uVar6 = piVar7[0xb];
      uVar2 = piVar7[0xc];
      uVar5 = piVar7[0xd] + uVar4;
      if (uVar5 == uVar6) {
        uVar5 = 0;
      }
      if (uVar2 < uVar6) {
        uVar4 = uVar4 + uVar2;
      }
      piVar7[0xd] = uVar5;
      if (uVar2 < uVar6) {
        piVar7[0xc] = uVar4;
      }
    }
    else {
      memcpy((void *)piVar7[0xe],(void *)((int)param_2 + uVar4),__n);
      piVar7[0xc] = piVar7[0xb];
      piVar7[0xd] = __n;
    }
  }
  else {
    memcpy(__dest,(void *)((param_3 - uVar4) + (int)param_2),uVar4);
    piVar7[0xc] = piVar7[0xb];
    piVar7[0xd] = 0;
  }
  piVar8[4] = 1;
  return 0;
}
