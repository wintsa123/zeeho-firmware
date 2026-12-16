// 功能：深拷贝 ECSDKFrameWork::ECBTCallData 向量载荷，逐项复制字符串和计数字段。
// 名称：clone
// 地址：0x51454
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECVariant::Content<std::vector<ECSDKFrameWork::ECBTCallData,
   std::allocator<ECSDKFrameWork::ECBTCallData> > >::clone() const */

undefined4 *
ECVariant::
Content<std::vector<ECSDKFrameWork::ECBTCallData,std::allocator<ECSDKFrameWork::ECBTCallData>>>::
clone(void)

{
  int in_r0;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;

  puVar1 = operator_new(0x10);
  piVar4 = *(int **)(in_r0 + 4);
  piVar7 = *(int **)(in_r0 + 8);
  uVar5 = (int)piVar7 - (int)piVar4;
  uVar6 = ((int)uVar5 >> 3) * -0x3b13b13b;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = &PTR__Content_000a1b54;
  piVar2 = (int *)0x0;
  if (uVar6 != 0) {
    if (0x2762762 < uVar6) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    piVar2 = operator_new(uVar5);
    piVar4 = *(int **)(in_r0 + 4);
    piVar7 = *(int **)(in_r0 + 8);
  }
  puVar1[2] = piVar2;
  puVar1[3] = uVar5 + (int)piVar2;
  puVar1[1] = piVar2;
  for (; piVar7 != piVar4; piVar4 = piVar4 + 0x1a) {
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)(piVar2 + 2);
      FUN_0004bf5c(piVar2,*piVar4,piVar4[1] + *piVar4);
      piVar2[6] = (int)(piVar2 + 8);
      FUN_0004bf5c(piVar2 + 6,piVar4[6],piVar4[7] + piVar4[6]);
      piVar2[0xc] = (int)(piVar2 + 0xe);
      FUN_0004bf5c(piVar2 + 0xc,piVar4[0xc],piVar4[0xd] + piVar4[0xc]);
      piVar2[0x12] = (int)(piVar2 + 0x14);
      FUN_0004bf5c(piVar2 + 0x12,piVar4[0x12],piVar4[0x13] + piVar4[0x12]);
      iVar3 = piVar4[0x19];
      piVar2[0x18] = piVar4[0x18];
      piVar2[0x19] = iVar3;
    }
    piVar2 = piVar2 + 0x1a;
  }
  puVar1[2] = piVar2;
  return puVar1;
}
