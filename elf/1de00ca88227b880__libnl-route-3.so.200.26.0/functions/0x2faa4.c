// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nla_put，操作全局量 LAB_0002fb02、LAB_0002fad8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002faa4
// 地址：0x2faa4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002faa4(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_14;

  uVar1 = *(uint *)(param_3 + 0x14);
  if ((int)(uVar1 << 0x1c) < 0) {
    iVar3 = *(int *)(param_3 + 0x10);
    if (-1 < iVar3 << 0x1e) {
joined_r0x0002faba:
      if (iVar3 << 0x1f < 0) {
        local_14._1_3_ = (undefined3)(local_14 >> 8);
        local_14 = CONCAT31(local_14._1_3_,(char)*(undefined4 *)(param_3 + 0xc)) & 0xffffff01;
        iVar3 = nla_put(param_2,4,1,&local_14);
        if (iVar3 < 0) goto LAB_0002fb02;
        iVar3 = *(int *)(param_3 + 0x10);
      }
      if (iVar3 << 0x1c < 0) {
        local_14._1_3_ = (undefined3)(local_14 >> 8);
        local_14 = CONCAT31(local_14._1_3_,(char)*(undefined4 *)(param_3 + 0xc)) & 0xffffff08;
        iVar3 = nla_put(param_2,7,1,&local_14);
        if (iVar3 < 0) goto LAB_0002fb02;
        iVar3 = *(int *)(param_3 + 0x10);
      }
      if (iVar3 << 0x1d < 0) {
        local_14._1_3_ = (undefined3)(local_14 >> 8);
        local_14 = CONCAT31(local_14._1_3_,(char)*(undefined4 *)(param_3 + 0xc)) & 0xffffff04;
        iVar3 = nla_put(param_2,6,1,&local_14);
        if (iVar3 < 0) goto LAB_0002fb02;
        iVar3 = *(int *)(param_3 + 0x10);
      }
      if (iVar3 << 0x1b < 0) {
        local_14._1_3_ = (undefined3)(local_14 >> 8);
        local_14 = CONCAT31(local_14._1_3_,(char)*(undefined4 *)(param_3 + 0xc)) & 0xffffff10;
        iVar3 = nla_put(param_2,9,1,&local_14);
        if (iVar3 < 0) goto LAB_0002fb02;
        iVar3 = *(int *)(param_3 + 0x10);
      }
      if (iVar3 << 0x1a < 0) {
        local_14._1_3_ = (undefined3)(local_14 >> 8);
        local_14 = CONCAT31(local_14._1_3_,(char)*(undefined4 *)(param_3 + 0xc)) & 0xffffff20;
        iVar3 = nla_put(param_2,8,1,&local_14);
        if (iVar3 < 0) goto LAB_0002fb02;
        iVar3 = *(int *)(param_3 + 0x10);
      }
      if (iVar3 << 0x19 < 0) {
        local_14._1_3_ = (undefined3)(local_14 >> 8);
        local_14 = CONCAT31(local_14._1_3_,(char)*(undefined4 *)(param_3 + 0xc)) & 0xffffff40;
        iVar3 = nla_put(param_2,0xb,1,&local_14);
        if (iVar3 < 0) goto LAB_0002fb02;
      }
      uVar1 = *(uint *)(param_3 + 0x14);
      goto LAB_0002fad8;
    }
    local_14 = CONCAT31(local_14._1_3_,(char)*(undefined4 *)(param_3 + 0xc)) & 0xffffff02;
    iVar3 = nla_put(param_2,5,1,&local_14);
    if (-1 < iVar3) {
      iVar3 = *(int *)(param_3 + 0x10);
      goto joined_r0x0002faba;
    }
LAB_0002fb02:
    uVar2 = 0xfffffff7;
  }
  else {
LAB_0002fad8:
    if ((int)(uVar1 << 0x1d) < 0) {
      local_14 = *(uint *)(param_3 + 8);
      iVar3 = nla_put(param_2,3,4,&local_14);
      if (iVar3 < 0) goto LAB_0002fb02;
      uVar1 = *(uint *)(param_3 + 0x14);
    }
    if ((int)(uVar1 << 0x1e) < 0) {
      local_14 = CONCAT22(local_14._2_2_,*(undefined2 *)(param_3 + 4));
      iVar3 = nla_put(param_2,2,2,&local_14);
      if (iVar3 < 0) goto LAB_0002fb02;
      uVar1 = *(uint *)(param_3 + 0x14);
    }
    uVar2 = 0;
    if ((uVar1 & 1) != 0) {
      local_14._1_3_ = (undefined3)(local_14 >> 8);
      local_14 = CONCAT31(local_14._1_3_,*param_3);
      iVar3 = nla_put(param_2,1,1,&local_14);
      if (iVar3 < 0) {
        uVar2 = 0xfffffff7;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
  }
  return uVar2;
}
