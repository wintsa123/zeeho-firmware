// 功能：实现 lh_delete：清理、释放相关资源或注销对象；调用 __aeabi_uidivmod、CRYPTO_free、__aeabi_uidiv、CRYPTO_realloc，使用字符串 "lhash.c"，并访问全局量 LAB_001d0a36，根据条件分支处理。
// 名称：lh_delete
// 地址：0x1d09d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * lh_delete(_LHASH *lh,void *data)

{
  ulong uVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  LHASH_NODE **addr;
  uint extraout_r1;
  uint extraout_r1_00;
  ulong uVar5;
  lhash_node_st *plVar6;
  uint uVar7;
  LHASH_NODE *pLVar8;
  uint uVar9;
  lhash_node_st **pplVar10;
  LHASH_COMP_FN_TYPE pLVar11;

  lh->error = 0;
  uVar1 = (*lh->hash)(data);
  lh->num_hash_calls = lh->num_hash_calls + 1;
  __aeabi_uidivmod(uVar1,lh->pmax);
  uVar9 = extraout_r1;
  if (extraout_r1 < lh->p) {
    __aeabi_uidivmod(uVar1,lh->num_alloc_nodes);
    uVar9 = extraout_r1_00;
  }
  pLVar11 = lh->comp;
  pLVar8 = lh->b[uVar9];
  pplVar10 = lh->b + uVar9;
  do {
    if (pLVar8 == (LHASH_NODE *)0x0) {
LAB_001d0a36:
      lh->num_no_delete = lh->num_no_delete + 1;
      return (void *)0x0;
    }
    uVar5 = pLVar8->hash;
    lh->num_hash_comps = lh->num_hash_comps + 1;
    if (uVar1 == uVar5) {
      pvVar2 = pLVar8->data;
      lh->num_comp_calls = lh->num_comp_calls + 1;
      iVar3 = (*pLVar11)(pvVar2,data);
      if (iVar3 == 0) {
        plVar6 = *pplVar10;
        if (plVar6 != (lhash_node_st *)0x0) {
          *pplVar10 = plVar6->next;
          pvVar2 = plVar6->data;
          CRYPTO_free(plVar6);
          uVar9 = lh->num_nodes;
          uVar1 = lh->num_items - 1;
          lh->num_delete = lh->num_delete + 1;
          lh->num_items = uVar1;
          if (uVar9 < 0x11) {
            return pvVar2;
          }
          uVar4 = __aeabi_uidiv(uVar1 * 0x100,uVar9);
          if (lh->down_load < uVar4) {
            return pvVar2;
          }
          uVar7 = lh->p;
          uVar4 = lh->pmax;
          addr = lh->b;
          iVar3 = uVar7 + uVar4 + 0x3fffffff;
          plVar6 = addr[iVar3];
          addr[iVar3] = (LHASH_NODE *)0x0;
          if (uVar7 == 0) {
            addr = CRYPTO_realloc(addr,uVar4 << 2,"lhash.c",0x17e);
            if (addr == (LHASH_NODE **)0x0) {
              lh->error = lh->error + 1;
              return pvVar2;
            }
            lh->b = addr;
            uVar7 = lh->pmax >> 1;
            uVar9 = lh->num_nodes;
            lh->pmax = uVar7;
            uVar7 = uVar7 - 1;
            lh->num_alloc_nodes = lh->num_alloc_nodes >> 1;
            lh->p = uVar7;
            lh->num_contract_reallocs = lh->num_contract_reallocs + 1;
          }
          else {
            uVar7 = uVar7 - 1;
            lh->p = uVar7;
          }
          pLVar8 = addr[uVar7];
          lh->num_nodes = uVar9 - 1;
          lh->num_contracts = lh->num_contracts + 1;
          if (pLVar8 == (LHASH_NODE *)0x0) {
            addr[uVar7] = plVar6;
            return pvVar2;
          }
          while (pLVar8->next != (lhash_node_st *)0x0) {
            pLVar8 = pLVar8->next;
          }
          pLVar8->next = plVar6;
          return pvVar2;
        }
        goto LAB_001d0a36;
      }
    }
    pplVar10 = &pLVar8->next;
    pLVar8 = pLVar8->next;
  } while( true );
}
