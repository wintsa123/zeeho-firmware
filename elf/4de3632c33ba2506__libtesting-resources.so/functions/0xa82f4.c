// 功能：edit_distance::CalculateOptimalEdits(vector<unsigned int>,vector<unsigned int>)：用动态规划计算两整数序列的编辑距离并回溯生成编辑操作序列。
// 名称：CalculateOptimalEdits
// 地址：0xa82f4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::edit_distance::CalculateOptimalEdits(std::vector<unsigned int,
   std::allocator<unsigned int> > const&, std::vector<unsigned int, std::allocator<unsigned int> >
   const&) */

edit_distance * __thiscall
testing::internal::edit_distance::CalculateOptimalEdits
          (edit_distance *this,vector *param_1,vector *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  vector<double,std::allocator<double>> *pvVar4;
  undefined8 *puVar5;
  vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
  *pvVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  double *pdVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint in_fpscr;
  undefined8 uVar13;
  int local_84;
  vector<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
  avStack_80 [12];
  vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
  avStack_74 [12];
  vector<double,std::allocator<double>> avStack_68 [12];
  allocator<double> aaStack_5c [4];
  allocator<std::vector<double,std::allocator<double>>> aaStack_58 [4];
  vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
  avStack_54 [12];
  allocator<testing::internal::edit_distance::EditType> aaStack_48 [4];
  allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
  aaStack_44 [4];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  iVar1 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_1);
  iVar2 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_2);
  std::allocator<double>::allocator(aaStack_5c);
  std::vector<double,std::allocator<double>>::vector(avStack_68,iVar2 + 1,(allocator *)aaStack_5c);
  std::allocator<std::vector<double,std::allocator<double>>>::allocator(aaStack_58);
  std::
  vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
  ::vector(avStack_74,iVar1 + 1,(vector *)avStack_68,(allocator *)aaStack_58);
  std::allocator<std::vector<double,std::allocator<double>>>::~allocator(aaStack_58);
  std::vector<double,std::allocator<double>>::~vector(avStack_68);
  std::allocator<double>::~allocator(aaStack_5c);
  iVar1 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_1);
  iVar2 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size
                    ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_2);
  std::allocator<testing::internal::edit_distance::EditType>::allocator(aaStack_48);
  std::
  vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
  ::vector(avStack_54,iVar2 + 1,(allocator *)aaStack_48);
  std::
  allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
  ::allocator(aaStack_44);
  std::
  vector<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
  ::vector(avStack_80,iVar1 + 1,(vector *)avStack_54,(allocator *)aaStack_44);
  std::
  allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>
  ::~allocator(aaStack_44);
  std::
  vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
  ::~vector(avStack_54);
  std::allocator<testing::internal::edit_distance::EditType>::~allocator(aaStack_48);
  local_14 = 0;
  while (uVar3 = std::
                 vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
                 ::size(avStack_74), local_14 < uVar3) {
    pvVar4 = (vector<double,std::allocator<double>> *)
             std::
             vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
             ::operator[](avStack_74,local_14);
    puVar5 = (undefined8 *)std::vector<double,std::allocator<double>>::operator[](pvVar4,0);
    uVar13 = VectorUnsignedToFloat(local_14,(byte)(in_fpscr >> 0x16) & 3);
    *puVar5 = uVar13;
    pvVar6 = (vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
              *)std::
                vector<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
                ::operator[](avStack_80,local_14);
    puVar7 = (undefined4 *)
             std::
             vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
             ::operator[](pvVar6,0);
    *puVar7 = 2;
    local_14 = local_14 + 1;
  }
  local_18 = 1;
  while( true ) {
    pvVar4 = (vector<double,std::allocator<double>> *)
             std::
             vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
             ::operator[](avStack_74,0);
    uVar3 = std::vector<double,std::allocator<double>>::size(pvVar4);
    if (uVar3 <= local_18) break;
    pvVar4 = (vector<double,std::allocator<double>> *)
             std::
             vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
             ::operator[](avStack_74,0);
    puVar5 = (undefined8 *)std::vector<double,std::allocator<double>>::operator[](pvVar4,local_18);
    uVar13 = VectorUnsignedToFloat(local_18,(byte)(in_fpscr >> 0x16) & 3);
    *puVar5 = uVar13;
    pvVar6 = (vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
              *)std::
                vector<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
                ::operator[](avStack_80,0);
    puVar7 = (undefined4 *)
             std::
             vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
             ::operator[](pvVar6,local_18);
    *puVar7 = 1;
    local_18 = local_18 + 1;
  }
  local_1c = 0;
  while (uVar3 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size
                           ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_1),
        local_1c < uVar3) {
    local_20 = 0;
    while (uVar3 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size
                             ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_2),
          local_20 < uVar3) {
      piVar8 = (int *)std::vector<unsigned_int,std::allocator<unsigned_int>>::operator[]
                                ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_1,
                                 local_1c);
      iVar1 = *piVar8;
      piVar8 = (int *)std::vector<unsigned_int,std::allocator<unsigned_int>>::operator[]
                                ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_2,
                                 local_20);
      if (iVar1 == *piVar8) {
        pvVar4 = (vector<double,std::allocator<double>> *)
                 std::
                 vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
                 ::operator[](avStack_74,local_1c);
        puVar7 = (undefined4 *)
                 std::vector<double,std::allocator<double>>::operator[](pvVar4,local_20);
        pvVar4 = (vector<double,std::allocator<double>> *)
                 std::
                 vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
                 ::operator[](avStack_74,local_1c + 1);
        puVar9 = (undefined4 *)
                 std::vector<double,std::allocator<double>>::operator[](pvVar4,local_20 + 1);
        uVar12 = puVar7[1];
        *puVar9 = *puVar7;
        puVar9[1] = uVar12;
        pvVar6 = (vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                  *)std::
                    vector<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
                    ::operator[](avStack_80,local_1c + 1);
        puVar7 = (undefined4 *)
                 std::
                 vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                 ::operator[](pvVar6,local_20 + 1);
        *puVar7 = 0;
      }
      else {
        pvVar4 = (vector<double,std::allocator<double>> *)
                 std::
                 vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
                 ::operator[](avStack_74,local_1c + 1);
        puVar7 = (undefined4 *)
                 std::vector<double,std::allocator<double>>::operator[](pvVar4,local_20);
        local_30 = *puVar7;
        uStack_2c = puVar7[1];
        pvVar4 = (vector<double,std::allocator<double>> *)
                 std::
                 vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
                 ::operator[](avStack_74,local_1c);
        puVar7 = (undefined4 *)
                 std::vector<double,std::allocator<double>>::operator[](pvVar4,local_20 + 1);
        local_38 = *puVar7;
        uStack_34 = puVar7[1];
        pvVar4 = (vector<double,std::allocator<double>> *)
                 std::
                 vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
                 ::operator[](avStack_74,local_1c);
        pdVar10 = (double *)std::vector<double,std::allocator<double>>::operator[](pvVar4,local_20);
        local_40 = *(undefined4 *)pdVar10;
        uStack_3c = *(undefined4 *)((int)pdVar10 + 4);
        if (((double)CONCAT44(uStack_34,local_38) <= (double)CONCAT44(uStack_2c,local_30)) ||
           (*pdVar10 <= (double)CONCAT44(uStack_2c,local_30))) {
          if (((double)CONCAT44(uStack_2c,local_30) <= (double)CONCAT44(uStack_34,local_38)) ||
             (*pdVar10 <= (double)CONCAT44(uStack_34,local_38))) {
            pvVar4 = (vector<double,std::allocator<double>> *)
                     std::
                     vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
                     ::operator[](avStack_74,local_1c + 1);
            pdVar10 = (double *)
                      std::vector<double,std::allocator<double>>::operator[](pvVar4,local_20 + 1);
            *pdVar10 = (double)CONCAT44(uStack_3c,local_40) + 1.00001;
            pvVar6 = (vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                      *)std::
                        vector<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
                        ::operator[](avStack_80,local_1c + 1);
            puVar7 = (undefined4 *)
                     std::
                     vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                     ::operator[](pvVar6,local_20 + 1);
            *puVar7 = 3;
          }
          else {
            pvVar4 = (vector<double,std::allocator<double>> *)
                     std::
                     vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
                     ::operator[](avStack_74,local_1c + 1);
            pdVar10 = (double *)
                      std::vector<double,std::allocator<double>>::operator[](pvVar4,local_20 + 1);
            *pdVar10 = (double)CONCAT44(uStack_34,local_38) + 1.0;
            pvVar6 = (vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                      *)std::
                        vector<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
                        ::operator[](avStack_80,local_1c + 1);
            puVar7 = (undefined4 *)
                     std::
                     vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                     ::operator[](pvVar6,local_20 + 1);
            *puVar7 = 2;
          }
        }
        else {
          pvVar4 = (vector<double,std::allocator<double>> *)
                   std::
                   vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
                   ::operator[](avStack_74,local_1c + 1);
          pdVar10 = (double *)
                    std::vector<double,std::allocator<double>>::operator[](pvVar4,local_20 + 1);
          *pdVar10 = (double)CONCAT44(uStack_2c,local_30) + 1.0;
          pvVar6 = (vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                    *)std::
                      vector<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
                      ::operator[](avStack_80,local_1c + 1);
          puVar7 = (undefined4 *)
                   std::
                   vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                   ::operator[](pvVar6,local_20 + 1);
          *puVar7 = 1;
        }
      }
      local_20 = local_20 + 1;
    }
    local_1c = local_1c + 1;
  }
  std::
  vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
  ::vector((vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
            *)this);
  local_24 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size
                       ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_1);
  for (local_28 = std::vector<unsigned_int,std::allocator<unsigned_int>>::size
                            ((vector<unsigned_int,std::allocator<unsigned_int>> *)param_2);
      (local_24 != 0 || (local_28 != 0)); local_28 = local_28 - (local_84 != 2)) {
    pvVar6 = (vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
              *)std::
                vector<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
                ::operator[](avStack_80,local_24);
    piVar8 = (int *)std::
                    vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                    ::operator[](pvVar6,local_28);
    local_84 = *piVar8;
    std::
    vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
    ::push_back((vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                 *)this,(EditType *)&local_84);
    local_24 = local_24 - (local_84 != 1);
  }
  uVar12 = std::
           vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
           ::begin((vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                    *)this);
  uVar11 = std::
           vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
           ::end((vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>
                  *)this);
  std::
  reverse<__gnu_cxx::__normal_iterator<testing::internal::edit_distance::EditType*,std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
            (uVar12,uVar11);
  std::
  vector<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>,std::allocator<std::vector<testing::internal::edit_distance::EditType,std::allocator<testing::internal::edit_distance::EditType>>>>
  ::~vector(avStack_80);
  std::
  vector<std::vector<double,std::allocator<double>>,std::allocator<std::vector<double,std::allocator<double>>>>
  ::~vector(avStack_74);
  return this;
}
