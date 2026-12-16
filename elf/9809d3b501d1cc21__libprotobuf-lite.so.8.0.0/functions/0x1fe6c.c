// 功能：实现 MergeFrom：复制、移动或整理数据；调用 google::protobuf::internal::ExtensionSet::MergeFrom、SetInt32、std::_Rb_tree_increment、SetInt64、SetUInt32，操作全局量 LAB_0002032c、LAB_0001fece，按多分支选择处理路径，包含循环遍历。
// 名称：MergeFrom
// 地址：0x1fe6c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::MergeFrom(google::protobuf::internal::ExtensionSet
   const&) */

void __thiscall
google::protobuf::internal::ExtensionSet::MergeFrom(ExtensionSet *this,ExtensionSet *param_1)

{
  _Rb_tree_node_base _Var1;
  Extension *pEVar2;
  void *__dest;
  int iVar3;
  string *psVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  void *__src;
  int iVar8;
  FieldDescriptor *pFVar9;
  size_t __n;
  int iVar10;
  int *piVar11;
  ExtensionSet *pEVar12;
  ExtensionSet *pEVar13;
  Type *pTVar14;
  RepeatedPtrFieldBase *this_00;
  RepeatedField<bool> *this_01;
  int *piVar15;
  RepeatedField<int> *this_02;
  code *pcVar16;
  int *piVar17;
  Extension *local_2c [2];

  pEVar13 = param_1 + 4;
  pEVar12 = *(ExtensionSet **)(param_1 + 0xc);
  if (pEVar12 != pEVar13) {
    do {
      while (*(_Rb_tree_node_base *)(pEVar12 + 0x21) == (_Rb_tree_node_base)0x0) {
        if ((int)((uint)(byte)*(_Rb_tree_node_base *)(pEVar12 + 0x22) << 0x1f) < 0)
        goto switchD_0001feaa_default;
        _Var1 = *(_Rb_tree_node_base *)(pEVar12 + 0x20);
        pFVar9 = (FieldDescriptor *)(uint)(byte)_Var1;
        switch(*(undefined4 *)(WireFormatLite::kFieldTypeToCppTypeMap + (int)pFVar9 * 4)) {
        case 1:
          SetInt32(this,*(int *)(pEVar12 + 0x10),(uchar)_Var1,*(int *)(pEVar12 + 0x18),
                   *(FieldDescriptor **)(pEVar12 + 0x28));
          pEVar12 = (ExtensionSet *)std::_Rb_tree_increment((_Rb_tree_node_base *)pEVar12);
          break;
        case 2:
          SetInt64((int)this,(uchar)*(undefined4 *)(pEVar12 + 0x10),
                   CONCAT44(*(undefined4 *)(pEVar12 + 0x28),pFVar9),
                   (FieldDescriptor *)*(undefined8 *)(pEVar12 + 0x18));
          pEVar12 = (ExtensionSet *)std::_Rb_tree_increment((_Rb_tree_node_base *)pEVar12);
          break;
        case 3:
          SetUInt32(this,*(int *)(pEVar12 + 0x10),(uchar)_Var1,*(uint *)(pEVar12 + 0x18),
                    *(FieldDescriptor **)(pEVar12 + 0x28));
          pEVar12 = (ExtensionSet *)std::_Rb_tree_increment((_Rb_tree_node_base *)pEVar12);
          break;
        case 4:
          SetUInt64((int)this,(uchar)*(undefined4 *)(pEVar12 + 0x10),
                    CONCAT44(*(undefined4 *)(pEVar12 + 0x28),pFVar9),
                    (FieldDescriptor *)*(undefined8 *)(pEVar12 + 0x18));
          pEVar12 = (ExtensionSet *)std::_Rb_tree_increment((_Rb_tree_node_base *)pEVar12);
          break;
        case 5:
          SetDouble((int)this,(uchar)*(undefined4 *)(pEVar12 + 0x10),*(double *)(pEVar12 + 0x18),
                    pFVar9);
          pEVar12 = (ExtensionSet *)std::_Rb_tree_increment((_Rb_tree_node_base *)pEVar12);
          break;
        case 6:
          SetFloat(this,*(int *)(pEVar12 + 0x10),(uchar)_Var1,*(float *)(pEVar12 + 0x18),
                   *(FieldDescriptor **)(pEVar12 + 0x28));
          pEVar12 = (ExtensionSet *)std::_Rb_tree_increment((_Rb_tree_node_base *)pEVar12);
          break;
        case 7:
          SetBool(this,*(int *)(pEVar12 + 0x10),(uchar)_Var1,
                  (bool)*(_Rb_tree_node_base *)(pEVar12 + 0x18),
                  *(FieldDescriptor **)(pEVar12 + 0x28));
          pEVar12 = (ExtensionSet *)std::_Rb_tree_increment((_Rb_tree_node_base *)pEVar12);
          break;
        case 8:
          SetEnum(this,*(int *)(pEVar12 + 0x10),(uchar)_Var1,*(int *)(pEVar12 + 0x18),
                  *(FieldDescriptor **)(pEVar12 + 0x28));
          pEVar12 = (ExtensionSet *)std::_Rb_tree_increment((_Rb_tree_node_base *)pEVar12);
          break;
        case 9:
          psVar4 = (string *)
                   MutableString_abi_cxx11_
                             (this,*(int *)(pEVar12 + 0x10),(uchar)_Var1,
                              *(FieldDescriptor **)(pEVar12 + 0x28));
          std::__cxx11::string::_M_assign(psVar4);
          pEVar12 = (ExtensionSet *)std::_Rb_tree_increment((_Rb_tree_node_base *)pEVar12);
          break;
        case 10:
          iVar3 = MaybeNewExtension(this,*(int *)(pEVar12 + 0x10),
                                    *(FieldDescriptor **)(pEVar12 + 0x28),local_2c);
          pEVar2 = local_2c[0];
          if (iVar3 == 0) {
            if (((byte)*(_Rb_tree_node_base *)(pEVar12 + 0x22) & 0x10) == 0) {
              iVar3 = **(int **)local_2c[0];
              if ((int)((uint)(byte)local_2c[0][10] << 0x1b) < 0) {
                piVar15 = (int *)(**(code **)(iVar3 + 0x10))();
                (**(code **)(*piVar15 + 0x1c))(piVar15,*(undefined4 *)(pEVar12 + 0x18));
              }
              else {
                (**(code **)(iVar3 + 0x1c))(*(int **)local_2c[0],*(undefined4 *)(pEVar12 + 0x18));
              }
            }
            else if ((int)((uint)(byte)local_2c[0][10] << 0x1b) < 0) {
              (**(code **)(**(int **)local_2c[0] + 0x28))
                        (*(int **)local_2c[0],*(undefined4 *)(pEVar12 + 0x18));
            }
            else {
              piVar15 = *(int **)local_2c[0];
              pcVar16 = *(code **)(*piVar15 + 0x1c);
              uVar7 = (**(code **)(**(int **)(pEVar12 + 0x18) + 0xc))
                                (*(int **)(pEVar12 + 0x18),piVar15);
              (*pcVar16)(piVar15,uVar7);
            }
          }
          else {
            *(_Rb_tree_node_base *)(local_2c[0] + 8) = *(_Rb_tree_node_base *)(pEVar12 + 0x20);
            _Var1 = *(_Rb_tree_node_base *)(pEVar12 + 0x23);
            local_2c[0][9] = (Extension)0x0;
            *(_Rb_tree_node_base *)(local_2c[0] + 0xb) = _Var1;
            if (((byte)*(_Rb_tree_node_base *)(pEVar12 + 0x22) & 0x10) == 0) {
              local_2c[0][10] =
                   (Extension)
                   ((byte)local_2c[0][10] & 0xf |
                   (byte)*(_Rb_tree_node_base *)(pEVar12 + 0x22) & 0x10);
              iVar3 = (**(code **)(**(int **)(pEVar12 + 0x18) + 0xc))();
              *(int *)pEVar2 = iVar3;
              (**(code **)(**(int **)local_2c[0] + 0x1c))
                        (*(int **)local_2c[0],*(undefined4 *)(pEVar12 + 0x18));
            }
            else {
              local_2c[0][10] = (Extension)((byte)local_2c[0][10] & 0xf | 0x10);
              iVar3 = (**(code **)(**(int **)(pEVar12 + 0x18) + 8))();
              *(int *)pEVar2 = iVar3;
              (**(code **)(**(int **)local_2c[0] + 0x28))
                        (*(int **)local_2c[0],*(undefined4 *)(pEVar12 + 0x18));
            }
          }
          local_2c[0][10] = (Extension)((byte)local_2c[0][10] & 0xf0);
          pEVar12 = (ExtensionSet *)std::_Rb_tree_increment((_Rb_tree_node_base *)pEVar12);
          break;
        default:
          goto switchD_0001feaa_default;
        }
        if (pEVar13 == pEVar12) {
          return;
        }
      }
      iVar3 = MaybeNewExtension(this,*(int *)(pEVar12 + 0x10),*(FieldDescriptor **)(pEVar12 + 0x28),
                                local_2c);
      if (iVar3 == 0) {
        switch(*(undefined4 *)
                (WireFormatLite::kFieldTypeToCppTypeMap +
                (uint)(byte)*(_Rb_tree_node_base *)(pEVar12 + 0x20) * 4)) {
        case 1:
        case 8:
switchD_0001ffa4_caseD_1:
          this_02 = *(RepeatedField<int> **)local_2c[0];
          break;
        case 2:
switchD_0001ffa4_caseD_2:
          this_02 = *(RepeatedField<int> **)local_2c[0];
          goto LAB_0002032c;
        case 3:
switchD_0001ffa4_caseD_3:
          this_02 = *(RepeatedField<int> **)local_2c[0];
          goto LAB_0001fece;
        case 4:
switchD_0001ffa4_caseD_4:
          this_02 = *(RepeatedField<int> **)local_2c[0];
          goto LAB_00020304;
        case 5:
switchD_0001ffa4_caseD_5:
          this_02 = *(RepeatedField<int> **)local_2c[0];
          goto LAB_0002038c;
        case 6:
switchD_0001ffa4_caseD_6:
          this_02 = *(RepeatedField<int> **)local_2c[0];
          goto LAB_00020368;
        case 7:
switchD_0001ffa4_caseD_7:
          this_01 = *(RepeatedField<bool> **)local_2c[0];
          goto LAB_000202be;
        case 9:
switchD_0001ffa4_caseD_9:
          this_00 = *(RepeatedPtrFieldBase **)local_2c[0];
          iVar3 = *(int *)(this_00 + 4);
          goto LAB_00020232;
        case 10:
          goto switchD_0001ffa4_caseD_a;
        default:
          goto switchD_0001feaa_default;
        }
        goto LAB_0002017a;
      }
      *(_Rb_tree_node_base *)(local_2c[0] + 8) = *(_Rb_tree_node_base *)(pEVar12 + 0x20);
      _Var1 = *(_Rb_tree_node_base *)(pEVar12 + 0x23);
      local_2c[0][9] = (Extension)0x1;
      *(_Rb_tree_node_base *)(local_2c[0] + 0xb) = _Var1;
      switch(*(undefined4 *)
              (WireFormatLite::kFieldTypeToCppTypeMap +
              (uint)(byte)*(_Rb_tree_node_base *)(pEVar12 + 0x20) * 4)) {
      case 2:
        if (iVar3 == 0) goto switchD_0001ffa4_caseD_2;
        this_02 = operator_new(0xc);
        *(undefined4 *)this_02 = 0;
        *(undefined4 *)(this_02 + 4) = 0;
        *(undefined4 *)(this_02 + 8) = 0;
        *(RepeatedField<int> **)local_2c[0] = this_02;
LAB_0002032c:
        puVar5 = *(undefined4 **)(pEVar12 + 0x18);
        if (puVar5[1] == 0) break;
        RepeatedField<long_long>::Reserve
                  ((RepeatedField<long_long> *)this_02,*(int *)(this_02 + 4) + puVar5[1]);
LAB_00020346:
        __src = (void *)*puVar5;
        __dest = (void *)(*(int *)this_02 + *(int *)(this_02 + 4) * 8);
        __n = puVar5[1] << 3;
        goto LAB_0001fefa;
      case 3:
        if (iVar3 == 0) goto switchD_0001ffa4_caseD_3;
        this_02 = operator_new(0xc);
        *(undefined4 *)this_02 = 0;
        *(undefined4 *)(this_02 + 4) = 0;
        *(undefined4 *)(this_02 + 8) = 0;
        *(RepeatedField<int> **)local_2c[0] = this_02;
LAB_0001fece:
        puVar5 = *(undefined4 **)(pEVar12 + 0x18);
        if (puVar5[1] == 0) break;
        RepeatedField<unsigned_int>::Reserve
                  ((RepeatedField<unsigned_int> *)this_02,*(int *)(this_02 + 4) + puVar5[1]);
        goto LAB_0001fee4;
      case 4:
        if (iVar3 == 0) goto switchD_0001ffa4_caseD_4;
        this_02 = operator_new(0xc);
        *(undefined4 *)this_02 = 0;
        *(undefined4 *)(this_02 + 4) = 0;
        *(undefined4 *)(this_02 + 8) = 0;
        *(RepeatedField<int> **)local_2c[0] = this_02;
LAB_00020304:
        puVar5 = *(undefined4 **)(pEVar12 + 0x18);
        if (puVar5[1] != 0) {
          RepeatedField<unsigned_long_long>::Reserve
                    ((RepeatedField<unsigned_long_long> *)this_02,*(int *)(this_02 + 4) + puVar5[1])
          ;
          goto LAB_00020346;
        }
        break;
      case 5:
        if (iVar3 == 0) goto switchD_0001ffa4_caseD_5;
        this_02 = operator_new(0xc);
        *(undefined4 *)this_02 = 0;
        *(undefined4 *)(this_02 + 4) = 0;
        *(undefined4 *)(this_02 + 8) = 0;
        *(RepeatedField<int> **)local_2c[0] = this_02;
LAB_0002038c:
        puVar5 = *(undefined4 **)(pEVar12 + 0x18);
        if (puVar5[1] != 0) {
          RepeatedField<double>::Reserve
                    ((RepeatedField<double> *)this_02,*(int *)(this_02 + 4) + puVar5[1]);
          goto LAB_00020346;
        }
        break;
      case 6:
        if (iVar3 == 0) goto switchD_0001ffa4_caseD_6;
        this_02 = operator_new(0xc);
        *(undefined4 *)this_02 = 0;
        *(undefined4 *)(this_02 + 4) = 0;
        *(undefined4 *)(this_02 + 8) = 0;
        *(RepeatedField<int> **)local_2c[0] = this_02;
LAB_00020368:
        puVar5 = *(undefined4 **)(pEVar12 + 0x18);
        if (puVar5[1] != 0) {
          RepeatedField<float>::Reserve
                    ((RepeatedField<float> *)this_02,*(int *)(this_02 + 4) + puVar5[1]);
          goto LAB_0001fee4;
        }
        break;
      case 7:
        if (iVar3 == 0) goto switchD_0001ffa4_caseD_7;
        this_01 = operator_new(0xc);
        *(undefined4 *)this_01 = 0;
        *(undefined4 *)(this_01 + 4) = 0;
        *(undefined4 *)(this_01 + 8) = 0;
        *(RepeatedField<bool> **)local_2c[0] = this_01;
LAB_000202be:
        puVar5 = *(undefined4 **)(pEVar12 + 0x18);
        if (puVar5[1] != 0) {
          RepeatedField<bool>::Reserve(this_01,*(int *)(this_01 + 4) + puVar5[1]);
          memcpy((void *)(*(int *)this_01 + *(int *)(this_01 + 4)),(void *)*puVar5,puVar5[1]);
          *(int *)(this_01 + 4) = *(int *)(this_01 + 4) + puVar5[1];
        }
        break;
      case 8:
        if (iVar3 == 0) goto switchD_0001ffa4_caseD_1;
      case 1:
        this_02 = operator_new(0xc);
        *(undefined4 *)this_02 = 0;
        *(undefined4 *)(this_02 + 4) = 0;
        *(undefined4 *)(this_02 + 8) = 0;
        *(RepeatedField<int> **)local_2c[0] = this_02;
LAB_0002017a:
        puVar5 = *(undefined4 **)(pEVar12 + 0x18);
        if (puVar5[1] != 0) {
          RepeatedField<int>::Reserve(this_02,*(int *)(this_02 + 4) + puVar5[1]);
LAB_0001fee4:
          __src = (void *)*puVar5;
          __dest = (void *)(*(int *)this_02 + *(int *)(this_02 + 4) * 4);
          __n = puVar5[1] << 2;
LAB_0001fefa:
          memcpy(__dest,__src,__n);
          *(int *)(this_02 + 4) = *(int *)(this_02 + 4) + puVar5[1];
        }
        break;
      case 9:
        if (iVar3 == 0) goto switchD_0001ffa4_caseD_9;
        this_00 = operator_new(0x10);
        iVar3 = 0;
        *(undefined4 *)this_00 = 0;
        *(undefined4 *)(this_00 + 4) = 0;
        *(undefined4 *)(this_00 + 8) = 0;
        *(undefined4 *)(this_00 + 0xc) = 0;
        *(RepeatedPtrFieldBase **)local_2c[0] = this_00;
LAB_00020232:
        iVar10 = *(int *)(pEVar12 + 0x18);
        RepeatedPtrFieldBase::Reserve(this_00,iVar3 + *(int *)(iVar10 + 4));
        if (0 < *(int *)(iVar10 + 4)) {
          iVar3 = 0;
          do {
            iVar6 = *(int *)(this_00 + 4);
            iVar8 = *(int *)(this_00 + 8);
            if (iVar6 < iVar8) {
              *(int *)(this_00 + 4) = iVar6 + 1;
              psVar4 = *(string **)(*(int *)this_00 + iVar6 * 4);
            }
            else {
              if (iVar8 == *(int *)(this_00 + 0xc)) {
                RepeatedPtrFieldBase::Reserve(this_00,iVar8 + 1);
                iVar8 = *(int *)(this_00 + 8);
              }
              *(int *)(this_00 + 8) = iVar8 + 1;
              psVar4 = (string *)StringTypeHandlerBase::New_abi_cxx11_();
              iVar6 = *(int *)(this_00 + 4);
              *(int *)(this_00 + 4) = iVar6 + 1;
              *(string **)(*(int *)this_00 + iVar6 * 4) = psVar4;
            }
            iVar3 = iVar3 + 1;
            std::__cxx11::string::_M_assign(psVar4);
          } while (iVar3 < *(int *)(iVar10 + 4));
        }
        break;
      case 10:
        puVar5 = operator_new(0x10);
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = 0;
        *(undefined4 **)local_2c[0] = puVar5;
switchD_0001ffa4_caseD_a:
        piVar15 = *(int **)(pEVar12 + 0x18);
        if (0 < piVar15[1]) {
          iVar3 = 0;
          do {
            piVar17 = *(int **)local_2c[0];
            piVar11 = *(int **)(*piVar15 + iVar3 * 4);
            iVar10 = piVar17[1];
            if (iVar10 < piVar17[2]) {
              piVar17[1] = iVar10 + 1;
              pTVar14 = *(Type **)(*piVar17 + iVar10 * 4);
              if (pTVar14 == (Type *)0x0) goto LAB_0002020a;
            }
            else {
LAB_0002020a:
              pTVar14 = (Type *)(**(code **)(*piVar11 + 0xc))(piVar11);
              RepeatedPtrFieldBase::
              AddAllocated<google::protobuf::RepeatedPtrField<google::protobuf::MessageLite>::TypeHandler>
                        (*(RepeatedPtrFieldBase **)local_2c[0],pTVar14);
            }
            iVar3 = iVar3 + 1;
            (**(code **)(*(int *)pTVar14 + 0x1c))(pTVar14,piVar11);
          } while (iVar3 < piVar15[1]);
        }
      }
switchD_0001feaa_default:
      pEVar12 = (ExtensionSet *)std::_Rb_tree_increment((_Rb_tree_node_base *)pEVar12);
    } while (pEVar13 != pEVar12);
  }
  return;
}
